/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180135F14
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801358E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x1802ED720 (-GetDisplayName@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x180135FB0 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 *     PathMakePretty @ 0x180136634 (PathMakePretty.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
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
