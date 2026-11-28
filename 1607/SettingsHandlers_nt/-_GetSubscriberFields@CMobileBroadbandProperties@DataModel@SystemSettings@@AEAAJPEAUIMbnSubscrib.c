/*
 * XREFs of ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800A3C64
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A3684 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x1800A6AB0 (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AD8AC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct IMbnSubscriberInformation *a2,
        struct MBN_INTERFACE_CAPS *a3)
{
  SAFEARRAY *Value; // rbx
  unsigned int v7; // ecx
  int v8; // edi
  const unsigned __int16 *v9; // r9
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  SAFEARRAY *psa[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v16; // [rsp+88h] [rbp+38h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp+48h] BYREF

  psa[1] = (SAFEARRAY *)-2LL;
  Value = (SAFEARRAY *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = (SAFEARRAY *)&TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  psa[2] = Value;
  if ( Value )
    ++*(_DWORD *)&Value->cDims;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)&Value->cDims;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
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
        0x16u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v7],
        this);
  }
  v8 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, SAFEARRAY **))a2->lpVtbl->get_TelephoneNumbers)(
         a2,
         psa);
  if ( v8 >= 0 )
  {
    v8 = SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromSafeArray(
           this,
           psa[0],
           (unsigned __int16 **)&bstrString);
    if ( v8 >= 0 )
    {
      v8 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
             (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
             (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertyMobileNumber",
             (const unsigned __int16 *)bstrString,
             0LL);
      operator delete[](bstrString);
    }
    SafeArrayDestroy(psa[0]);
    if ( v8 >= 0 )
    {
      if ( (a3->controlCaps & 0x10) == 0 )
      {
        bstrString = 0LL;
        v8 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, BSTR *))a2->lpVtbl->get_SubscriberID)(
               a2,
               &bstrString);
        if ( v8 >= 0 )
        {
          if ( a3->cellularClass == MBN_CELLULAR_CLASS_GSM )
          {
            v9 = L"IMSI:";
          }
          else if ( a3->cellularClass == MBN_CELLULAR_CLASS_CDMA )
          {
            v9 = L"MIN/IRM:";
          }
          else
          {
            v9 = 0LL;
          }
          v8 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
                 (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertySubscriberId",
                 (const unsigned __int16 *)bstrString,
                 v9);
        }
        SysFreeString(bstrString);
      }
      if ( v8 >= 0 )
      {
        bstrString = 0LL;
        v8 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, BSTR *))a2->lpVtbl->get_SimIccID)(
               a2,
               &bstrString);
        if ( v8 >= 0 )
          v8 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32),
                 (SystemSettings::DataModel *)L"SystemSettings_Connections_MBPropertySIMID",
                 (const unsigned __int16 *)bstrString,
                 0LL);
        SysFreeString(bstrString);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)&Value->cDims;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v11],
      this,
      v13);
  }
  if ( Value )
    --*(_DWORD *)&Value->cDims;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v8;
}
