/*
 * XREFs of ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x1804513FC
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x180451540 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18044C0CC (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadIconState(CBackPropSheetPage *this)
{
  const struct _GUID **v1; // r14
  unsigned int v2; // ebp
  int *v3; // rsi
  signed int i; // edi
  const struct _GUID *v6; // rdx
  int v7; // r12d
  __int64 v8; // rbx
  WCHAR pszIconFile[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-248h] BYREF

  v1 = (const struct _GUID **)&off_18052ED80;
  v2 = 0;
  v3 = (int *)((char *)this + 1100);
  for ( i = 0; (unsigned int)i < 5; ++i )
  {
    v6 = *v1;
    pszIconFile[0] = 0;
    _IconGetRegValueString(
      0,
      v6,
      L"DefaultIcon",
      (const unsigned __int16 *)&unk_18052ED88 + 32 * (__int64)i,
      pszIconFile);
    v7 = PathParseIconLocationW(pszIconFile);
    if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) )
    {
      v8 = 1048LL * i;
      StringCchCopyW((char *)this + v8 + 56, 260LL, (char *)Dst);
      StringCchCopyW((char *)this + v8 + 580, 260LL, (char *)Dst);
      *(v3 - 131) = v7;
      *v3 = v7;
    }
    else
    {
      v2 = -2147467259;
    }
    v1 += 8;
    v3 += 262;
  }
  return v2;
}
