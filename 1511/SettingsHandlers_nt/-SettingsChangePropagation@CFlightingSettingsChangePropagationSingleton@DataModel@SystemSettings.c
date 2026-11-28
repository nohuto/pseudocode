/*
 * XREFs of ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801B7788
 * Callers:
 *     ?ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@@Z @ 0x1801AE424 (-ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801B09C0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B11A0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B8768 (-_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B87E4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B8884 (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::SettingsChangePropagation(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  unsigned int *v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 168, (__int64)&v8);
  *(_DWORD *)(a1 + 208) = v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 216));
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a3);
  *(_QWORD *)(a1 + 216) = *a3;
  v6 = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    a1,
    &v6);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
}
