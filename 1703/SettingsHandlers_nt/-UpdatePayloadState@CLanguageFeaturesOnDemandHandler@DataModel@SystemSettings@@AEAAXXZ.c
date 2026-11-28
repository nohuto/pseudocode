/*
 * XREFs of ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x180166D50
 * Callers:
 *     wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___ @ 0x1800F4754 (wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___.c)
 *     wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x1800F47E8 (wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___.c)
 *     wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___ @ 0x1800F4924 (wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___.c)
 *     wil::ResultFromException__lambda_e3e454e64f547866a930155845711392___ @ 0x180165C18 (wil--ResultFromException__lambda_e3e454e64f547866a930155845711392___.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x180118380 (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this)
{
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 30, &v3);
  *((_DWORD *)this + 62) = CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
                             v2,
                             (__int64)this + 256,
                             *((unsigned int **)this + 40),
                             *((_QWORD *)this + 41));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
