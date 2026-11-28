/*
 * XREFs of ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18013E1F8
 * Callers:
 *     wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___ @ 0x1800D24FC (wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___.c)
 *     wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x1800D2590 (wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___.c)
 *     wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___ @ 0x1800D26CC (wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___.c)
 *     wil::ResultFromException__lambda_e3e454e64f547866a930155845711392___ @ 0x18013D1E8 (wil--ResultFromException__lambda_e3e454e64f547866a930155845711392___.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x1801372C8 (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  AcquireSRWLockExclusive((PSRWLOCK)this + 32);
  v4 = v2;
  *((_DWORD *)this + 66) = CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
                             v3,
                             (__int64)this + 272,
                             *((unsigned int **)this + 42),
                             *((_QWORD *)this + 43));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
