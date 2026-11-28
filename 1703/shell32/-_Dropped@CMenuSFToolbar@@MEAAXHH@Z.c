/*
 * XREFs of ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x1804A7A30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x18049B090 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 */

void __fastcall CMenuSFToolbar::_Dropped(CMenuSFToolbar *this, __int64 a2, int a3)
{
  int v4; // esi
  int i; // edi
  const wchar_t *v6; // r9
  int v7; // ebp
  DWORD v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rcx
  DWORD pcbData[4]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszSubKey[264]; // [rsp+50h] [rbp-458h] BYREF
  _WORD pvData[264]; // [rsp+260h] [rbp-248h] BYREF

  CSFToolbar::_Dropped(this, a2, a3);
  v4 = 0;
  for ( i = 0; ; i ^= 1u )
  {
    v6 = L".Default";
    if ( !i )
      v6 = L"Explorer";
    v7 = StringCchPrintfW(pszSubKey, 260LL, L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current", v6, L"MoveMenuItem");
    if ( v7 >= 0 )
    {
      pcbData[0] = 520;
      if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData) && pcbData[0] && pvData[0] )
        break;
    }
    if ( !v7 )
      goto LABEL_11;
LABEL_15:
    if ( v4 )
      goto LABEL_11;
    v4 = 1;
  }
  v8 = 2695187;
  if ( !i )
    v8 = 6889491;
  if ( !PlaySoundW(L"MoveMenuItem", 0LL, v8) )
    goto LABEL_15;
LABEL_11:
  v9 = *((_QWORD *)this + 52);
  *((_DWORD *)this + 124) &= ~0x20u;
  v10 = v9 + 40;
  if ( !v9 )
    v10 = 0LL;
  IUnknown_QueryServiceExec(v10, &SID_SMenuBandTop, &CLSID_MenuBand, 7LL, 0, 0LL, 0LL);
  *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) &= ~0x1000u;
}
