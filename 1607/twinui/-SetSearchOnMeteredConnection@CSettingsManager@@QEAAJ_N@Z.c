/*
 * XREFs of ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x18032BBC8
 * Callers:
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180314010 (-SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnection(CSettingsManager *this, unsigned __int8 a2)
{
  int v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_SearchOnMeteredConnectionSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 32, (__int64)&v8);
  v4 = a2;
  *((_BYTE *)this + 89) = a2;
  *((_BYTE *)this + 102) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchMeteredConnection",
         a2);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 12409LL, *((unsigned __int8 *)this + 89));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_qq(v6, &ConnectedSearch_SearchOnMeteredConnectionSettingExit, v4, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return v5;
}
