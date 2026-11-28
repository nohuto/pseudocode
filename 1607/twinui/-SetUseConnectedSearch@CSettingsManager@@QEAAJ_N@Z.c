/*
 * XREFs of ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x18032BE70
 * Callers:
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180314160 (-SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x18032BFD8 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::SetUseConnectedSearch(CSettingsManager *this, unsigned __int8 a2)
{
  unsigned int v4; // esi
  CSettingsManager *v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UseConnectedSearchSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 24, (__int64)&v7);
  *((_BYTE *)this + 88) = a2;
  *((_BYTE *)this + 101) = 0;
  v4 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchUseWeb",
         a2);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 11739LL, *((unsigned __int8 *)this + 88));
  if ( !a2 )
    CSettingsManager::_DeleteSettingsCharmStrings(v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_qq((__int64)v5, &ConnectedSearch_UseConnectedSearchSettingExit, a2, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return v4;
}
