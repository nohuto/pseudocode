/*
 * XREFs of ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800A0AE4
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0CA4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x1800A24D4 (-_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A5A24 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetDeviceFields(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct MBN_INTERFACE_CAPS *a2)
{
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v2; // rsi
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r9
  unsigned __int16 *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32);
  v5 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
         (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
         L"SystemSettings_Connections_MBPropertyManufacture",
         (const unsigned __int16 *)a2->manufacturer,
         0LL);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
           v2,
           L"SystemSettings_Connections_MBPropertyModel",
           (const unsigned __int16 *)a2->model,
           0LL);
    if ( v5 >= 0 )
    {
      v5 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
             v2,
             L"SystemSettings_Connections_MBPropertyFirmware",
             (const unsigned __int16 *)a2->firmwareInfo,
             0LL);
      if ( v5 >= 0 )
      {
        if ( a2->cellularClass == MBN_CELLULAR_CLASS_GSM )
          v6 = L"GSM";
        else
          v6 = a2->cellularClass == MBN_CELLULAR_CLASS_CDMA ? L"CDMA" : (const unsigned __int16 *)&PreviousValue;
        v5 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
               v2,
               L"SystemSettings_Connections_MBPropertyNetworkType",
               v6,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromDataClasses(
                 this,
                 a2->dataClass,
                 (const unsigned __int16 *)a2->customDataClass,
                 &v9);
          if ( v5 >= 0 )
          {
            v5 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                   v2,
                   L"SystemSettings_Connections_MBPropertyDataClass",
                   v9,
                   0LL);
            operator delete[](v9);
            if ( v5 >= 0 )
            {
              if ( a2->cellularClass == MBN_CELLULAR_CLASS_GSM )
              {
                v7 = L"IMEI:";
              }
              else if ( a2->cellularClass == MBN_CELLULAR_CLASS_CDMA )
              {
                v7 = L"ESN/MEID:";
              }
              else
              {
                v7 = 0LL;
              }
              return (unsigned int)SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     v2,
                                     L"SystemSettings_Connections_MBPropertyDeviceID",
                                     (const unsigned __int16 *)a2->deviceID,
                                     v7);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
