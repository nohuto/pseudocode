/*
 * XREFs of SHDesktopMessageLoop @ 0x180083A20
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x18002D280 (SHChangeNotifyRegisterThread.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x18004DDA0 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x18004E1D0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180083AA4 (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     UninitializeSyncStatusCache @ 0x180083B20 (UninitializeSyncStatusCache.c)
 *     IconCacheSave @ 0x180083D70 (IconCacheSave.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rcx

  v1 = 0;
  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 33);
    FriendlySetForegroundWindow(*((HWND *)this + 17));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v3 = (HWND)*((_QWORD *)this + 17);
    if ( v3 )
      DestroyWindow(v3);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  LOBYTE(v1) = this != 0LL;
  return v1;
}
