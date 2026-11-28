/*
 * XREFs of ?get_IsApplicable@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010D1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?IsInboxSpellcheckerSelected@CTextServicesData@@QEAA_NXZ @ 0x1801391A4 (-IsInboxSpellcheckerSelected@CTextServicesData@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this,
        bool *a2)
{
  bool IsInboxSpellcheckerSelected; // al
  bool v5; // r8
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 26, &v7);
  IsInboxSpellcheckerSelected = CTextServicesData::IsInboxSpellcheckerSelected(*((CTextServicesData **)this + 27));
  v5 = 0;
  if ( IsInboxSpellcheckerSelected )
    v5 = *(_QWORD *)(*((_QWORD *)this + 27) + 104LL) != 0LL;
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
