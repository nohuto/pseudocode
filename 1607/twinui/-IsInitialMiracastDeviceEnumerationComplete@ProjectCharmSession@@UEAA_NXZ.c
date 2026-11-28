/*
 * XREFs of ?IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UEAA_NXZ @ 0x1804EB3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall ProjectCharmSession::IsInitialMiracastDeviceEnumerationComplete(ProjectCharmSession *this)
{
  ProjectCharmSession *v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 64, (__int64)&v3);
  LOBYTE(v1) = *((_BYTE *)v1 + 169);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return (char)v1;
}
