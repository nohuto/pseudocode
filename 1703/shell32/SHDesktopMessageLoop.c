/*
 * XREFs of SHDesktopMessageLoop @ 0x180099C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180076E10 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800772D0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x180099D00 (SHChangeNotifyRegisterThread.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180099D3C (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     UninitializeSyncStatusCache @ 0x180099DB8 (UninitializeSyncStatusCache.c)
 *     IconCacheSave @ 0x18009BA60 (IconCacheSave.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rcx

  v1 = 0;
  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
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
  LOBYTE(v1) = this != 0LL;
  return v1;
}
