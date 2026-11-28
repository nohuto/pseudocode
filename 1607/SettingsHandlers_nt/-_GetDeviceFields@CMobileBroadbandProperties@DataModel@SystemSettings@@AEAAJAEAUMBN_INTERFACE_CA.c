/*
 * XREFs of ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800A337C
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A3684 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x1800A673C (-_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AD8AC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetDeviceFields(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct MBN_INTERFACE_CAPS *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int v6; // edi
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r9
  unsigned int v9; // edx
  __int64 v10; // r14
  int v12; // [rsp+28h] [rbp-50h]
  DWORD v13; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int16 *v15; // [rsp+90h] [rbp+18h] BYREF
  int *v16; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v5],
        this);
  }
  v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
         (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
         (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertyManufacture",
         (const unsigned __int16 *)a2->manufacturer,
         0LL);
  if ( v6 >= 0 )
  {
    v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
           (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
           (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertyModel",
           (const unsigned __int16 *)a2->model,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
             (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
             (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertyFirmware",
             (const unsigned __int16 *)a2->firmwareInfo,
             0LL);
      if ( v6 >= 0 )
      {
        if ( a2->cellularClass == MBN_CELLULAR_CLASS_GSM )
          v7 = L"GSM";
        else
          v7 = a2->cellularClass == MBN_CELLULAR_CLASS_CDMA ? L"CDMA" : (const unsigned __int16 *)&PreviousValue;
        v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
               (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
               (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertyNetworkType",
               v7,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromDataClasses(
                 this,
                 a2->dataClass,
                 (const unsigned __int16 *)a2->customDataClass,
                 &v15);
          if ( v6 >= 0 )
          {
            v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                   (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
                   (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertyDataClass",
                   v15,
                   0LL);
            operator delete[](v15);
            if ( v6 >= 0 )
            {
              if ( a2->cellularClass == MBN_CELLULAR_CLASS_GSM )
              {
                v8 = L"IMEI:";
              }
              else if ( a2->cellularClass == MBN_CELLULAR_CLASS_CDMA )
              {
                v8 = L"ESN/MEID:";
              }
              else
              {
                v8 = 0LL;
              }
              v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                     (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
                     (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertyDeviceID",
                     (const unsigned __int16 *)a2->deviceID,
                     v8);
            }
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v10],
      this,
      v12,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v6;
}
