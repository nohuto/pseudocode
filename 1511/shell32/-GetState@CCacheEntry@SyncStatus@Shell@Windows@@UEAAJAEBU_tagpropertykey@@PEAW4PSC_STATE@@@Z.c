/*
 * XREFs of ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z @ 0x1805840A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetState(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        enum PSC_STATE *a3)
{
  Windows::Shell::SyncStatus::CCacheEntry *v4; // rbx
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v7);
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, enum PSC_STATE *))(**((_QWORD **)v4 + 2) + 64LL))(
                  *((_QWORD *)v4 + 2),
                  a2,
                  a3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return (unsigned int)v4;
}
