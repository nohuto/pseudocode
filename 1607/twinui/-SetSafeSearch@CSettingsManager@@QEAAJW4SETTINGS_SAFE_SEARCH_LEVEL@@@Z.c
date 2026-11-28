/*
 * XREFs of ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18032BB30
 * Callers:
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x180313E90 (-SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::SetSafeSearch(__int64 a1, int a2)
{
  signed int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_SafeSearchSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 64, (__int64)&v8);
  *(_DWORD *)(a1 + 96) = a2;
  *(_BYTE *)(a1 + 106) = 0;
  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchSafeSearch",
         a2);
  v6 = v4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_qq(v5, &ConnectedSearch_SafeSearchSettingExit, a2, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return v6;
}
