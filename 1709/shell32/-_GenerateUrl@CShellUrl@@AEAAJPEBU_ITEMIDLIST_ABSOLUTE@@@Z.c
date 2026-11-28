/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5B04
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1800D5BD0 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     SHCleanupUrlForDisplay @ 0x1800D5944 (SHCleanupUrlForDisplay.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5E10 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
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
    SHCleanupUrlForDisplay(psz, 0x824u);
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
