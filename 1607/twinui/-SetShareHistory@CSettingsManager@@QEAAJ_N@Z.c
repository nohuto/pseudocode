/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18032BD2C
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1803140F0 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18031F414 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(CSettingsManager *this, unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  CConnectedSearchTransport *v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ShareHistorySettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 56, (__int64)&v8);
  *((_BYTE *)this + 92) = a2;
  *((_BYTE *)this + 105) = 0;
  v4 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchShareHistory",
         a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 72, (__int64)&v8);
    if ( a2 )
    {
      if ( *((_BYTE *)this + 100) )
      {
        v4 = CConnectedSearchTransport::ClearAllCookies(v6);
        if ( v4 >= 0 )
        {
          v4 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 (const WCHAR *)L"ConnectedSearchAnonymousMode",
                 0);
          if ( v4 >= 0 )
            *((_BYTE *)this + 100) = 0;
        }
      }
    }
    else if ( !*((_BYTE *)this + 100) )
    {
      v4 = CConnectedSearchTransport::ClearAllCookies(v6);
      if ( v4 >= 0 )
      {
        v4 = SHRegSetBOOL(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               (const WCHAR *)L"ConnectedSearchAnonymousMode",
               1);
        if ( v4 >= 0 )
          *((_BYTE *)this + 100) = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_qq(v5, &ConnectedSearch_ShareHistorySettingExit, a2, v4);
  return (unsigned int)v4;
}
