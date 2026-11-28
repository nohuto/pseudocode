/*
 * XREFs of ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x18032BA90
 * Callers:
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180313DE0 (-SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall CSettingsManager::SetLocationAwareness(CSettingsManager *this, unsigned __int8 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LocationAwarenessSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 48, (__int64)&v8);
  *((_BYTE *)this + 91) = a2;
  *((_BYTE *)this + 104) = 0;
  v4 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchLocationAwareness",
         a2);
  v6 = v4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_qq(v5, &ConnectedSearch_LocationAwarenessSettingExit, a2, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return v6;
}
