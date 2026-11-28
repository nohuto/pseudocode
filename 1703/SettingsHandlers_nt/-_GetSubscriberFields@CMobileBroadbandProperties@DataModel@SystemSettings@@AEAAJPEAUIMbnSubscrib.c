/*
 * XREFs of ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800B51A0
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B4DB0 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x1800B6810 (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800B9E04 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct IMbnSubscriberInformation *a2,
        struct MBN_INTERFACE_CAPS *a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r9
  BSTR bstrString; // [rsp+58h] [rbp+28h] BYREF
  SAFEARRAY *psa; // [rsp+68h] [rbp+38h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, SAFEARRAY **))a2->lpVtbl->get_TelephoneNumbers)(
         a2,
         &psa);
  if ( v6 >= 0 )
  {
    v6 = SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromSafeArray(
           this,
           psa,
           (unsigned __int16 **)&bstrString);
    if ( v6 >= 0 )
    {
      v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
             (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
             L"SystemSettings_Connections_MBPropertyMobileNumber",
             (const unsigned __int16 *)bstrString,
             0LL);
      operator delete[](bstrString);
    }
    SafeArrayDestroy(psa);
    if ( v6 >= 0 )
    {
      if ( (a3->controlCaps & 0x10) == 0 )
      {
        bstrString = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, BSTR *))a2->lpVtbl->get_SubscriberID)(
               a2,
               &bstrString);
        if ( v6 >= 0 )
        {
          if ( a3->cellularClass == MBN_CELLULAR_CLASS_GSM )
          {
            v7 = L"IMSI:";
          }
          else if ( a3->cellularClass == MBN_CELLULAR_CLASS_CDMA )
          {
            v7 = L"MIN/IRM:";
          }
          else
          {
            v7 = 0LL;
          }
          v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
                 L"SystemSettings_Connections_MBPropertySubscriberId",
                 (const unsigned __int16 *)bstrString,
                 v7);
        }
        SysFreeString(bstrString);
      }
      if ( v6 >= 0 )
      {
        bstrString = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, BSTR *))a2->lpVtbl->get_SimIccID)(
               a2,
               &bstrString);
        if ( v6 >= 0 )
          v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
                 L"SystemSettings_Connections_MBPropertySIMID",
                 (const unsigned __int16 *)bstrString,
                 0LL);
        SysFreeString(bstrString);
      }
    }
  }
  return (unsigned int)v6;
}
