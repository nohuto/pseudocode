/*
 * XREFs of ?get_IsApplicable@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FD760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::get_IsApplicable(
        RTL_SRWLOCK *this,
        unsigned __int8 *a2)
{
  _QWORD *Ptr; // rax
  unsigned __int64 v5; // rcx
  unsigned __int8 v6; // di
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 26, &v8);
  Ptr = this[27].Ptr;
  v5 = Ptr[16];
  if ( Ptr[5] <= v5
    || (v6 = 1, CompareStringOrdinal(*(LPCWCH *)(Ptr[4] + 24 * v5), -1, L"msspell", -1, 1) != 2)
    || !*((_QWORD *)this[27].Ptr + 13) )
  {
    v6 = 0;
  }
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return 0LL;
}
