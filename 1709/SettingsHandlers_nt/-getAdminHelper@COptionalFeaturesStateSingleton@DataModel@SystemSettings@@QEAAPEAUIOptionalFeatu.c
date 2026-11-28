/*
 * XREFs of ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801A3778
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A1830 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A19D0 (-DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEA.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A1F20 (-DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 *     ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A3190 (-Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A3290 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801230EC (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x18019E4E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 */

struct IOptionalFeaturesAdminHelper *__fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  const struct _GUID *v1; // rbx
  SystemSettings::DataModel *ForegroundWindow; // rax
  _DWORD v5[26]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD *v6; // [rsp+A0h] [rbp+8h] BYREF

  v1 = (const struct _GUID *)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
  {
    *((_BYTE *)this + 240) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    if ( !(unsigned int)SystemSettings::DataModel::ExecuteAdminComObject(
                          ForegroundWindow,
                          (const WCHAR *)&stru_18032EC98,
                          &GUID_cecad1b6_9620_4295_93c6_85b305d82ae4,
                          &GUID_fa2e34f9_422d_4424_84a0_797dd0a75646,
                          v1)
      && *(_QWORD *)&v1->Data1 )
    {
      *((_BYTE *)this + 240) = 1;
    }
    memset_0(v5, 0, 0x58uLL);
    v5[0] = 5;
    v6 = v5;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
      (__int64)this + 40,
      &v6);
  }
  return *(struct IOptionalFeaturesAdminHelper **)&v1->Data1;
}
