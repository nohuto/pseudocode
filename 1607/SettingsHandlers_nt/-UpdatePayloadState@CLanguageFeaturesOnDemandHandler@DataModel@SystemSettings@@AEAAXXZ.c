/*
 * XREFs of ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18016DFC0
 * Callers:
 *     ??$ResultFromException@V_lambda_064f97e8dae16417e19c753de55f577c_@@@wil@@YAJ$$QEAV_lambda_064f97e8dae16417e19c753de55f577c_@@@Z @ 0x1800FF55C (--$ResultFromException@V_lambda_064f97e8dae16417e19c753de55f577c_@@@wil@@YAJ$$QEAV_lambda_064f97.c)
 *     ??$ResultFromException@V_lambda_19442c50d9a569d6546eed60b6f9aec7_@@@wil@@YAJ$$QEAV_lambda_19442c50d9a569d6546eed60b6f9aec7_@@@Z @ 0x1800FF5F8 (--$ResultFromException@V_lambda_19442c50d9a569d6546eed60b6f9aec7_@@@wil@@YAJ$$QEAV_lambda_19442c.c)
 *     ??$ResultFromException@V_lambda_d1edba6d776fddf34eddfbd5531f3b5b_@@@wil@@YAJ$$QEAV_lambda_d1edba6d776fddf34eddfbd5531f3b5b_@@@Z @ 0x1800FF74C (--$ResultFromException@V_lambda_d1edba6d776fddf34eddfbd5531f3b5b_@@@wil@@YAJ$$QEAV_lambda_d1edba.c)
 *     ??$ResultFromException@V_lambda_e3e454e64f547866a930155845711392_@@@wil@@YAJ$$QEAV_lambda_e3e454e64f547866a930155845711392_@@@Z @ 0x18016CDFC (--$ResultFromException@V_lambda_e3e454e64f547866a930155845711392_@@@wil@@YAJ$$QEAV_lambda_e3e454.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x180132DA4 (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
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
