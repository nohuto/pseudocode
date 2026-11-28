/*
 * XREFs of ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x180462A0C
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180462820 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     SHChangeNotifySuspendResume @ 0x1800BA300 (SHChangeNotifySuspendResume.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CLibrarySaveOperation::_ChangeNotifySuspendResume(IUnknown **this, int a2)
{
  LPITEMIDLIST v4; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(this[5], &ppidl) >= 0 )
  {
    SHChangeNotifySuspendResume(a2, ppidl, 0);
    if ( SHGetIDListFromObject(this[4], &v4) >= 0 )
    {
      SHChangeNotifySuspendResume(a2, v4, 1);
      CoTaskMemFree(v4);
    }
    CoTaskMemFree(ppidl);
  }
}
