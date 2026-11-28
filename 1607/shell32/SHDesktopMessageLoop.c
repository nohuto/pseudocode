/*
 * XREFs of SHDesktopMessageLoop @ 0x180089E90
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x180089F20 (SHChangeNotifyRegisterThread.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180089F60 (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     UninitializeSyncStatusCache @ 0x180089FE0 (UninitializeSyncStatusCache.c)
 *     IconCacheSave @ 0x18008A0E8 (IconCacheSave.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800CA450 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800CA920 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v2; // edi
  HWND v3; // rcx

  if ( this )
  {
    v2 = 1;
    _InterlockedAdd((volatile signed __int32 *)this + 35, 1u);
    FriendlySetForegroundWindow(*((HWND *)this + 18));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v3 = (HWND)*((_QWORD *)this + 18);
    if ( v3 )
      DestroyWindow(v3);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  else
  {
    return 0;
  }
  return v2;
}
