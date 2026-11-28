/*
 * XREFs of ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1804DE8E4
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804DE6A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x180096640 (SHChangeNotifySuspendResume.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
