/*
 * XREFs of ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CF274
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CF3C0 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1804CBA08 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadIconState(CBackPropSheetPage *this)
{
  const struct _GUID **v1; // r14
  unsigned int v2; // ebp
  int *v3; // rdi
  int v4; // esi
  __int64 v5; // rbx
  const struct _GUID *v7; // rdx
  int v8; // r12d
  __int64 v9; // rbx
  WCHAR pszIconFile[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-248h] BYREF

  v1 = (const struct _GUID **)&off_1805DB100;
  v2 = 0;
  v3 = (int *)((char *)this + 1100);
  v4 = 0;
  v5 = 0LL;
  do
  {
    v7 = *v1;
    pszIconFile[0] = 0;
    _IconGetRegValueString(0, v7, L"DefaultIcon", (const unsigned __int16 *)&unk_1805DB108 + 32 * v5, pszIconFile);
    v8 = PathParseIconLocationW(pszIconFile);
    if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) )
    {
      v9 = 1048 * v5;
      StringCchCopyW((char *)this + v9 + 56, 260LL, (char *)Dst);
      StringCchCopyW((char *)this + v9 + 580, 260LL, (char *)Dst);
      *(v3 - 131) = v8;
      *v3 = v8;
    }
    else
    {
      v2 = -2147467259;
    }
    ++v4;
    v1 += 8;
    v5 = v4;
    v3 += 262;
  }
  while ( (unsigned __int64)v4 < 5 );
  return v2;
}
