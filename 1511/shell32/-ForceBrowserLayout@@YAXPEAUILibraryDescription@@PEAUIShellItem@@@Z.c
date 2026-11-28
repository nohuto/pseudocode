/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804DE420
 * Callers:
 *     CommitLibraryChanges @ 0x1804DEE60 (CommitLibraryChanges.c)
 * Callees:
 *     EnumShellBrowsers @ 0x1800DA704 (EnumShellBrowsers.c)
 *     RefreshBrowserLayout @ 0x1800DD1F0 (RefreshBrowserLayout.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1804DF4B0 (GetSearchOnlyPropFromLibrary.c)
 *     GetAccessibleLibraryLocationCount @ 0x1804FDDE4 (GetAccessibleLibraryLocationCount.c)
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
    EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)a2);
  }
}
