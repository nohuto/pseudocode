/*
 * XREFs of ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A83E4
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A7DA0 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A80C0 (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetHead@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ @ 0x1800975F8 (-GetHead@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ.c)
 *     ?_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALGORITHM@@PEAPEAG@Z @ 0x1800A8A1C (-_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALG.c)
 *     ?_GetWlanNetworkSsid@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A8C10 (-_GetWlanNetworkSsid@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x1800A8E24 (-_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800AD850 (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AD8AC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800B0EE0 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B1A48 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800B23F4 (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  int WlanNetworkSsid; // ebx
  _QWORD **v5; // r14
  const unsigned __int16 **Head; // rax
  const unsigned __int16 **v7; // rax
  const unsigned __int16 **v8; // rax
  const unsigned __int16 **v9; // rax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 **v11; // rax
  unsigned int v12; // edx
  __int64 v13; // r13
  int v15; // [rsp+28h] [rbp-50h]
  unsigned __int16 *v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int64 v18; // [rsp+48h] [rbp-30h]
  unsigned __int16 *v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h]
  __int64 v21; // [rsp+60h] [rbp-18h]
  DWORD v22; // [rsp+C0h] [rbp+48h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+D0h] [rbp+58h] BYREF
  int *v25; // [rsp+D8h] [rbp+60h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        &asc_180390C80[479LL - v3],
        this);
  }
  WlanNetworkSsid = 0;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 29));
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 1456, (__int64)&v24);
  v5 = (_QWORD **)((char *)this + 840);
  if ( *((_QWORD *)this + 105)
    || (WlanNetworkSsid = GetConnectionIPInfo((const struct _GUID *)this + 16, (struct ConnectionIPInfo **)this + 105),
        WlanNetworkSsid >= 0) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 69) - 2) > 1 )
      goto LABEL_44;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    WlanNetworkSsid = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanNetworkSsid(this, &v19);
    if ( WlanNetworkSsid >= 0 )
    {
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
        (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
        (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertySsid",
        v19,
        0LL);
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      WlanNetworkSsid = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
                          this,
                          *((enum _DOT11_PHY_TYPE *)this + 354),
                          &v16);
      if ( WlanNetworkSsid >= 0 )
        WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                            (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                            (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyProtocol",
                            v16,
                            0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      if ( WlanNetworkSsid >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        WlanNetworkSsid = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanAuthStringValue(
                            this,
                            *((enum _DOT11_AUTH_ALGORITHM *)this + 361),
                            &v16);
        if ( WlanNetworkSsid >= 0 )
          WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                              (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                              (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertySecurityType",
                              v16,
                              0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        if ( WlanNetworkSsid >= 0 )
        {
          v16 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          if ( *((_DWORD *)this + 360) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
            v17 = -1LL;
            v18 = -1LL;
            WlanNetworkSsid = GetEAPAuthName((const struct _GUID *)this + 16, &v16);
            if ( WlanNetworkSsid >= 0 )
              WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                  (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                  (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyAuthName",
                                  v16,
                                  0LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          if ( WlanNetworkSsid >= 0 )
          {
            if ( (*v5)[8] )
            {
              Head = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v5 + 6);
              WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                  (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                  (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                                  *Head,
                                  0LL);
              if ( WlanNetworkSsid < 0 )
                goto LABEL_43;
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
            }
            if ( (*v5)[38] )
            {
              v7 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v5 + 36);
              WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                  (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                  (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                                  *v7,
                                  0LL);
              if ( WlanNetworkSsid < 0 )
                goto LABEL_43;
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
            }
            if ( (*v5)[2] )
            {
              v8 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v5);
              WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                  (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                  (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                                  *v8,
                                  0LL);
              if ( WlanNetworkSsid < 0 )
                goto LABEL_43;
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
            }
            if ( !(*v5)[32] )
              goto LABEL_36;
            v9 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v5 + 30);
            WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                                *v9,
                                0LL);
            if ( WlanNetworkSsid >= 0 )
            {
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
LABEL_36:
              if ( *((_DWORD *)this + 360) )
              {
                v10 = (const unsigned __int16 *)(*v5)[50];
                if ( v10 )
                  WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                      (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                      (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyDNSSuffix",
                                      v10,
                                      0LL);
              }
              if ( WlanNetworkSsid >= 0 )
              {
                if ( (*v5)[44] )
                {
                  v11 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v5 + 42);
                  WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                      (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                      (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyIPv4DNSSuffixSearchList",
                                      *v11,
                                      0LL);
                  if ( WlanNetworkSsid >= 0 )
                    SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
                }
              }
            }
          }
        }
      }
    }
LABEL_43:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
LABEL_44:
    if ( WlanNetworkSsid >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      WlanNetworkSsid = GetNetAdapterDriverProperty((const struct _GUID *)this + 16, &DEVPKEY_Device_Manufacturer, &v16);
      if ( WlanNetworkSsid >= 0 )
      {
        WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                            (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                            (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyManufacture",
                            v16,
                            0LL);
        if ( WlanNetworkSsid >= 0 )
        {
          WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                              (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                              (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyDescription",
                              (const unsigned __int16 *)(*v5)[52],
                              0LL);
          if ( WlanNetworkSsid >= 0 )
          {
            v19 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            v20 = -1LL;
            v21 = -1LL;
            WlanNetworkSsid = GetNetAdapterDriverProperty(
                                (const struct _GUID *)this + 16,
                                &DEVPKEY_Device_DriverVersion,
                                &v19);
            if ( WlanNetworkSsid >= 0 )
            {
              WlanNetworkSsid = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                  (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                                  (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                                  v19,
                                  0LL);
              if ( WlanNetworkSsid >= 0 )
                SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                  (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                  (SystemSettings::DataModel *)L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
                  (const unsigned __int16 *)(*v5)[51],
                  0LL);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = WlanNetworkSsid;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
      &asc_180390C80[v13],
      this,
      v15,
      -2LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v24);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)WlanNetworkSsid;
}
