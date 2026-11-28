/*
 * XREFs of ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B7CB0
 * Callers:
 *     ?_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B23A4 (-_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _lambda_d0e092a068d434166801e37bbf8354fc_::operator() @ 0x1801B4B2C (_lambda_d0e092a068d434166801e37bbf8354fc_--operator().c)
 *     ?DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B5730 (-DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B71D0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801BC320 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801BCE70 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

void __fastcall SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(
        SystemSettings::DataModel::CFlightingSettingsLoadSingleton *this)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v4; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 168, (__int64)&v5);
  if ( (*((_DWORD *)this + 52))-- == 1 )
  {
    v3 = 1;
    v4 = (unsigned int *)&v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      (__int64)this,
      &v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
}
