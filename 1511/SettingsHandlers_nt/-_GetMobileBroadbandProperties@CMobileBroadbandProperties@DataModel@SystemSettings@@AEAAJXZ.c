/*
 * XREFs of ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180082934
 * Callers:
 *     ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x18007C3A0 (-DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F13C (-RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x180082630 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 *     ?_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800828B8 (-_GetListSeparator@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x180082F38 (-_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscrib.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetMobileBroadbandProperties(
        SystemSettings::DataModel::CMobileBroadbandProperties *this)
{
  _DWORD *Value; // rsi
  unsigned int v3; // ecx
  int v4; // r14d
  LPVOID v5; // rdi
  __int64 v6; // rdi
  signed int LastError; // eax
  unsigned int v8; // edx
  __int64 v9; // r12
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  struct IMbnSubscriberInformation *v13; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD TlsValue[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct MBN_INTERFACE_CAPS v16; // [rsp+78h] [rbp-90h] BYREF
  OLECHAR sz[40]; // [rsp+C8h] [rbp-40h] BYREF

  TlsValue[2] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802FC0C0[479LL - v3],
        this);
  }
  v4 = 0;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
              *((_QWORD *)this + 27),
              &v11) >= 0
    && !(_DWORD)v11 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, &ppv);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      if ( StringFromGUID2((const GUID *const)((char *)this + 264), sz, 39) )
      {
        v5 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, sz, &v11);
        if ( v4 >= 0 )
        {
          SystemSettings::DataModel::CMobileBroadbandProperties::_GetListSeparator((WCHAR *)this);
          if ( (*(int (__fastcall **)(__int64, struct MBN_INTERFACE_CAPS *))(*(_QWORD *)v11 + 32LL))(v11, &v16) >= 0 )
          {
            if ( (int)SystemSettings::DataModel::CMobileBroadbandProperties::_GetDeviceFields(this, &v16) >= 0 )
            {
              v13 = 0LL;
              v6 = v11;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              if ( (*(int (__fastcall **)(__int64, struct IMbnSubscriberInformation **))(*(_QWORD *)v6 + 40LL))(
                     v6,
                     &v13) >= 0 )
                SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(this, v13, &v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            }
            SysFreeString(v16.customDataClass);
            SysFreeString(v16.customBandClass);
            SysFreeString(v16.deviceID);
            SysFreeString(v16.manufacturer);
            SysFreeString(v16.model);
            SysFreeString(v16.firmwareInfo);
          }
        }
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802FC0C0[v9],
      this,
      v4);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)v4;
}
