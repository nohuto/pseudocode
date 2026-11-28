/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143C40
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x180143D10 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801442E0 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHCleanupUrlForDisplay @ 0x18014CA5C (SHCleanupUrlForDisplay.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_GenerateUrl(LPWSTR *this, const ITEMIDLIST *a2)
{
  int v4; // ebx
  WCHAR psz[2088]; // [rsp+30h] [rbp-1068h] BYREF

  if ( (unsigned int)CShellUrl::_IsFilePidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
  {
    v4 = SHGetNameAndFlagsW(a2, 0x8000u, psz, 0x824u, 0LL);
    if ( v4 < 0 )
      goto LABEL_6;
    if ( !StrCmpNW(psz, L"::{", 3) )
      v4 = SHGetNameAndFlagsW(a2, 0, psz, 0x824u, 0LL);
  }
  else
  {
    v4 = SHGetNameAndFlagsW(a2, 0xC000u, psz, 0x824u, 0LL);
    if ( v4 < 0 )
      goto LABEL_6;
    SHCleanupUrlForDisplay(psz, 2084LL);
  }
  if ( v4 >= 0 )
    g_pfn_Str_SetPtrW(this + 2, psz);
LABEL_6:
  if ( !this[2] )
    v4 = -2147024882;
  if ( v4 < 0 )
    g_pfn_Str_SetPtrW(this + 2, 0LL);
  return (unsigned int)v4;
}
