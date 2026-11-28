/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804625CC
 * Callers:
 *     CommitLibraryChanges @ 0x180462EE0 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1801C0CC0 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     RefreshBrowserLayout @ 0x1802377F0 (RefreshBrowserLayout.c)
 *     GetSearchOnlyPropFromLibrary @ 0x180463460 (GetSearchOnlyPropFromLibrary.c)
 *     EnumShellBrowsers @ 0x18047B5F8 (EnumShellBrowsers.c)
 */

void __fastcall ForceBrowserLayout(struct ILibraryDescription *a1, IUnknown *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)GetSearchOnlyPropFromLibrary() == 3
    || (int)GetAccessibleLibraryLocationCount(a1, &v4) < 0
    || v4 > 1 )
  {
    RefreshBrowserLayout(a2);
  }
  else
  {
    EnumShellBrowsers(_NavigateBrowserLayoutCallback, a2);
  }
}
