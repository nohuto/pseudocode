/*
 * XREFs of ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A33B4
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A3270 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A32E4 (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180057580 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetHead@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ @ 0x180099898 (-GetHead@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ.c)
 *     ?_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALGORITHM@@PEAPEAG@Z @ 0x1800A38B8 (-_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALG.c)
 *     ?_GetWlanNetworkSsid@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A3940 (-_GetWlanNetworkSsid@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_TYPE@@PEAPEAG@Z @ 0x1800A39FC (-_GetWlanProtocolStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_PHY_.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A59CC (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A5A24 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800A7964 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A7FFC (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800A851C (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int ConnectionIPInfo; // edi
  _QWORD **v3; // rbx
  SystemSettings::DataModel::CWifiAdapterProperties *v4; // rcx
  SystemSettings::DataModel::CWifiAdapterProperties *v5; // rcx
  const unsigned __int16 **Head; // rax
  const unsigned __int16 **v7; // rax
  const unsigned __int16 **v8; // rax
  const unsigned __int16 **v9; // rax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 **v11; // rax
  const struct _GUID *v12; // r14
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v13; // rsi
  unsigned __int16 *v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+90h] [rbp+30h] BYREF

  ConnectionIPInfo = 0;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 31));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1472));
  v21 = (_RTL_CRITICAL_SECTION *)((char *)this + 1472);
  v3 = (_QWORD **)((char *)this + 856);
  if ( !*((_QWORD *)this + 107) )
  {
    ConnectionIPInfo = GetConnectionIPInfo((const struct _GUID *)this + 17, (struct ConnectionIPInfo **)this + 107);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_44;
  }
  if ( (unsigned int)(*((_DWORD *)this + 73) - 2) <= 1 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    ConnectionIPInfo = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanNetworkSsid(this, &v18);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
      (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
      L"SystemSettings_Connections_AdapterPropertySsid",
      v18,
      0LL);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    ConnectionIPInfo = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanProtocolStringValue(
                         v4,
                         *((enum _DOT11_PHY_TYPE *)this + 358),
                         &v15);
    if ( ConnectionIPInfo >= 0 )
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyProtocol",
                           v15,
                           0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    ConnectionIPInfo = SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanAuthStringValue(
                         v5,
                         *((enum _DOT11_AUTH_ALGORITHM *)this + 365),
                         &v15);
    if ( ConnectionIPInfo >= 0 )
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertySecurityType",
                           v15,
                           0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( *((_DWORD *)this + 364) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      ConnectionIPInfo = GetEAPAuthName((GUID *)this + 17, &v15);
      if ( ConnectionIPInfo >= 0 )
        ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                             (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                             L"SystemSettings_Connections_AdapterPropertyAuthName",
                             v15,
                             0LL);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    if ( ConnectionIPInfo < 0 )
      goto LABEL_34;
    if ( (*v3)[8] )
    {
      Head = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v3 + 6);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                           *Head,
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_34;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
    }
    if ( (*v3)[38] )
    {
      v7 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v3 + 36);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                           *v7,
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_34;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
    }
    if ( (*v3)[2] )
    {
      v8 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v3);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                           L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                           *v8,
                           0LL);
      if ( ConnectionIPInfo < 0 )
        goto LABEL_34;
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
    }
    if ( !(*v3)[32] )
      goto LABEL_27;
    v9 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v3 + 30);
    ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                         (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                         L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                         *v9,
                         0LL);
    if ( ConnectionIPInfo >= 0 )
    {
      SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
LABEL_27:
      if ( *((_DWORD *)this + 364) )
      {
        v10 = (const unsigned __int16 *)(*v3)[50];
        if ( v10 )
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyDNSSuffix",
                               v10,
                               0LL);
      }
      if ( ConnectionIPInfo >= 0 )
      {
        if ( (*v3)[44] )
        {
          v11 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v3 + 42);
          ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                               (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
                               L"SystemSettings_Connections_AdapterPropertyIPv4DNSSuffixSearchList",
                               *v11,
                               0LL);
          if ( ConnectionIPInfo >= 0 )
            SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32));
        }
      }
    }
LABEL_34:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  if ( ConnectionIPInfo >= 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v12 = (const struct _GUID *)((char *)this + 272);
    ConnectionIPInfo = GetNetAdapterDriverProperty((const struct _GUID *)this + 17, &DEVPKEY_Device_Manufacturer, &v15);
    if ( ConnectionIPInfo >= 0 )
    {
      v13 = (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32);
      ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                           v13,
                           L"SystemSettings_Connections_AdapterPropertyManufacture",
                           v15,
                           0LL);
      if ( ConnectionIPInfo >= 0 )
      {
        ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                             v13,
                             L"SystemSettings_Connections_AdapterPropertyDescription",
                             (const unsigned __int16 *)(*v3)[52],
                             0LL);
        if ( ConnectionIPInfo >= 0 )
        {
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v19 = -1LL;
          v20 = -1LL;
          ConnectionIPInfo = GetNetAdapterDriverProperty(v12, &DEVPKEY_Device_DriverVersion, &v18);
          if ( ConnectionIPInfo >= 0 )
          {
            ConnectionIPInfo = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                 v13,
                                 L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                                 v18,
                                 0LL);
            if ( ConnectionIPInfo >= 0 )
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                v13,
                L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
                (const unsigned __int16 *)(*v3)[51],
                0LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
LABEL_44:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v21);
  return (unsigned int)ConnectionIPInfo;
}
