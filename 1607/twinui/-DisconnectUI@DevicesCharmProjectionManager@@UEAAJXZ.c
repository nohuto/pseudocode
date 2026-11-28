/*
 * XREFs of ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1804E0600
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::DisconnectUI(DevicesCharmProjectionManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v5);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Eu, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
  }
  v3 = *((_DWORD *)this + 22);
  if ( v3 > 0 )
  {
    *((_DWORD *)this + 22) = v3 - 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Fu, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, v3 - 1);
    }
  }
  else
  {
    v2 = -2147483634;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v2;
}
