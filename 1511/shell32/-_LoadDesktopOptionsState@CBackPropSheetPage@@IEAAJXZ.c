/*
 * XREFs of ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CD1E8
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CD4F4 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsNonEnumPolicySet @ 0x1802CD728 (IsNonEnumPolicySet.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadDesktopOptionsState(CBackPropSheetPage *this)
{
  _DWORD *v2; // rbx
  __int64 i; // rdi
  int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // r12
  _DWORD *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // r13
  BOOL BoolValueFromHKCUHKLM; // eax
  DWORD pcbData; // [rsp+38h] [rbp-460h] BYREF
  WCHAR pszKey[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pwszKey[264]; // [rsp+250h] [rbp-248h] BYREF

  v2 = (_DWORD *)((char *)this + 5396);
  for ( i = 0LL; i <= 1; ++i )
  {
    StringCchPrintfW(
      pszKey,
      260LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      off_1806A0F30[i]);
    v4 = 0;
    v5 = 6 * i;
    v6 = 0LL;
    v7 = &unk_1806A0E88;
    v8 = 0LL;
    do
    {
      v9 = *((_QWORD *)v7 - 2);
      if ( !v2[2 * v5 - 24] )
      {
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(pszKey, *((PCWSTR *)v7 - 2), 0);
        v2[12 * i - 24] = 0;
        *((_DWORD *)this + 12 * i + 2 * v6 + 1324) = BoolValueFromHKCUHKLM;
      }
      if ( *v7 && i == 1 )
      {
        pcbData = 4;
        StringCchPrintfW(
          pwszKey,
          260LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
          v9);
        if ( SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 0xFFFF, 0LL, (char *)this + 8 * v8 + 5396, &pcbData) )
          *v2 = 0;
        if ( (*v2 & 0x100000) != 0 )
        {
          *(v2 - 25) = 1;
          *(v2 - 13) = 1;
        }
      }
      if ( v7[1] && i == 1 && (unsigned int)IsNonEnumPolicySet(*((_QWORD *)v7 - 1)) )
      {
        v2[1] = 1;
        *(v2 - 25) = 1;
        *(v2 - 13) = 1;
      }
      v5 = 6 * i;
      v8 = ++v4;
      ++v6;
      v2 += 2;
      v7 += 8;
    }
    while ( (unsigned __int64)v4 < 6 );
    v2 = (_DWORD *)((char *)this + 5396);
  }
  return 0LL;
}
