/*
 * XREFs of ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z @ 0x1804E0980
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetCurrentMiracastConnection(
        DevicesCharmProjectionManager *this,
        struct IMiracastConnection **a2)
{
  unsigned int v4; // ebx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v6);
  if ( *((_BYTE *)this + 72) )
  {
    v4 = -2147483634;
  }
  else if ( *((_QWORD *)this + 12) )
  {
    (***((void (__fastcall ****)(_QWORD, GUID *, struct IMiracastConnection **))this + 12))(
      *((_QWORD *)this + 12),
      &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
      a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return v4;
}
