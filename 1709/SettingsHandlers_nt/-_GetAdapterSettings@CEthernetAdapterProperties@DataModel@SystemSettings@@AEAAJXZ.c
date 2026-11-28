/*
 * XREFs of ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180099A28
 * Callers:
 *     ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800998C0 (-GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180099954 (-RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180057580 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetHead@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ @ 0x180099898 (-GetHead@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A59CC (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A5A24 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800A7964 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800A851C (-GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  _QWORD **v2; // rdi
  int NetAdapterDriverProperty; // ebx
  const unsigned __int16 **Head; // rax
  const unsigned __int16 **v5; // rax
  const unsigned __int16 **v6; // rax
  const unsigned __int16 **v7; // rax
  const struct _GUID *v8; // r14
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v9; // rsi
  unsigned __int16 *v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+80h] [rbp+20h] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 31));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 872));
  v17 = (_RTL_CRITICAL_SECTION *)((char *)this + 872);
  v2 = (_QWORD **)((char *)this + 856);
  if ( *((_QWORD *)this + 107)
    || (NetAdapterDriverProperty = GetConnectionIPInfo(
                                     (const struct _GUID *)this + 17,
                                     (struct ConnectionIPInfo **)this + 107),
        NetAdapterDriverProperty >= 0) )
  {
    if ( *((_DWORD *)this + 73) == 3 )
    {
      if ( (*v2)[8] )
      {
        Head = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v2 + 6);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv6Address",
                                     *Head,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
      if ( (*v2)[38] )
      {
        v5 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v2 + 36);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv6DNSAddress",
                                     *v5,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
      if ( (*v2)[2] )
      {
        v6 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v2);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv4Address",
                                     *v6,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
      if ( (*v2)[32] )
      {
        v7 = (const unsigned __int16 **)ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(*v2 + 30);
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
                                     L"SystemSettings_Connections_AdapterPropertyIPv4DNSAddress",
                                     *v7,
                                     0LL);
        if ( NetAdapterDriverProperty < 0 )
          goto LABEL_24;
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32));
      }
    }
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v8 = (const struct _GUID *)((char *)this + 272);
    NetAdapterDriverProperty = GetNetAdapterDriverProperty(
                                 (const struct _GUID *)this + 17,
                                 &DEVPKEY_Device_Manufacturer,
                                 &v14);
    if ( NetAdapterDriverProperty >= 0 )
    {
      v9 = (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32);
      NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                   v9,
                                   L"SystemSettings_Connections_AdapterPropertyManufacture",
                                   v14,
                                   0LL);
      if ( NetAdapterDriverProperty >= 0 )
      {
        NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                     v9,
                                     L"SystemSettings_Connections_AdapterPropertyDescription",
                                     (const unsigned __int16 *)(*v2)[52],
                                     0LL);
        if ( NetAdapterDriverProperty >= 0 )
        {
          v11 = 0LL;
          v12 = 0LL;
          v13 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
          v12 = -1LL;
          v13 = -1LL;
          NetAdapterDriverProperty = GetNetAdapterDriverProperty(v8, &DEVPKEY_Device_DriverVersion, &v11);
          if ( NetAdapterDriverProperty >= 0 )
          {
            NetAdapterDriverProperty = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                                         v9,
                                         L"SystemSettings_Connections_AdapterPropertyDriverVersion",
                                         v11,
                                         0LL);
            if ( NetAdapterDriverProperty >= 0 )
              SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                v9,
                L"SystemSettings_Connections_AdapterPropertyPhysicalAddress",
                (const unsigned __int16 *)(*v2)[51],
                0LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
LABEL_24:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
  return (unsigned int)NetAdapterDriverProperty;
}
