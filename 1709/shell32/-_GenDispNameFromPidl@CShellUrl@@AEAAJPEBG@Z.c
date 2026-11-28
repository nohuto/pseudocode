/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800D5A74
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D670C (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x1802D2D40 (-GetDisplayName@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathMakePretty @ 0x1800D5830 (PathMakePretty.c)
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1800D5BD0 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 */

signed int __fastcall CShellUrl::_GenDispNameFromPidl(LPWSTR *this, char *a2)
{
  signed int result; // eax
  WCHAR psz[2088]; // [rsp+20h] [rbp-1068h] BYREF

  result = CShellUrl::GetUrl((CShellUrl *)this, psz, 0x824u);
  if ( result >= 0 )
  {
    if ( a2 )
      StringCchCatW(psz, 2084LL, a2);
    PathMakePretty(psz);
    return !g_pfn_Str_SetPtrW(this + 3, psz) ? 0x8007000E : 0;
  }
  return result;
}
