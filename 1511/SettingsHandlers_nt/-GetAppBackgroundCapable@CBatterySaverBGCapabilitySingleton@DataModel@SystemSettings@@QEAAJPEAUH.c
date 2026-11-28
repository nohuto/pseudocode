/*
 * XREFs of ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800530C4
 * Callers:
 *     ?get_IsApplicable@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800634E0 (-get_IsApplicable@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800636B0 (-get_IsApplicable@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800495EC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004A34C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180054CC8 (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  int *Value; // r15
  const char *v6; // rdx
  unsigned int v7; // ecx
  HRESULT InitResult; // ebx
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r14
  USHORT v12; // dx
  unsigned int v13; // edx
  _QWORD *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r14
  USHORT v17; // dx
  LPVOID v18; // rdi
  unsigned int v19; // edx
  unsigned int v20; // edx
  __int64 v21; // r14
  __int64 v22; // rsi
  PCWSTR StringRawBuffer; // rbx
  unsigned int v24; // ecx
  __int64 v25; // r14
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v28; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h]
  int *v32; // [rsp+58h] [rbp-28h]
  LPWSTR StringSid; // [rsp+60h] [rbp-20h] BYREF
  __int64 v34; // [rsp+68h] [rbp-18h]
  __int64 v35; // [rsp+70h] [rbp-10h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v36; // [rsp+C0h] [rbp+40h] BYREF
  HSTRING v37; // [rsp+C8h] [rbp+48h] BYREF
  DWORD v38; // [rsp+D8h] [rbp+58h] BYREF

  v37 = a2;
  v36 = this;
  v31 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v38 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v38 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32 = Value;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB1u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB1u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                 v6);
  if ( InitResult < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 178;
LABEL_24:
      WPP_SF_sqd(
        v9[2],
        v12,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v11],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult);
      goto LABEL_56;
    }
    goto LABEL_56;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    ppv = 0LL;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult >= 0 )
    {
      v18 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     &SID_BackgroundAccessManagerService,
                     &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                     &v28);
      if ( InitResult >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        v34 = -1LL;
        v35 = -1LL;
        InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                       (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                       &StringSid);
        if ( InitResult >= 0 )
        {
          string = 0LL;
          Microsoft::WRL::Wrappers::HString::Set(&string, &v37);
          v22 = v28;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          *a3 = (*(int (__fastcall **)(__int64, LPWSTR, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v22 + 24LL))(
                  v22,
                  StringSid,
                  StringRawBuffer,
                  &v36) >= 0;
          WindowsDeleteString(string);
          string = 0LL;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v24 = 5 * *Value;
            if ( v24 > 0x1E1 )
              v25 = 0LL;
            else
              v25 = 479LL - v24;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xB7u,
              &WPP_95e865135f627e6752d259c054a63079_Traceguids,
              &asc_180291010[v25],
              &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
              0,
              string);
          }
          InitResult = 0;
          WindowsDeleteString(string);
          string = 0LL;
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
        {
          v20 = 5 * *Value;
          if ( v20 > 0x1E1 )
            v21 = 0LL;
          else
            v21 = 479LL - v20;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xB6u,
            &WPP_95e865135f627e6752d259c054a63079_Traceguids,
            &asc_180291010[v21],
            &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
            InitResult);
        }
        goto LABEL_55;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
      {
LABEL_55:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        goto LABEL_56;
      }
      v19 = 5 * *Value;
      if ( v19 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v19;
      v17 = 181;
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
        goto LABEL_55;
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      v17 = 180;
    }
    WPP_SF_sqd(
      v14[2],
      v17,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v16],
      &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
      InitResult);
    goto LABEL_55;
  }
  InitResult = -2147467259;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v13;
    v12 = 179;
    goto LABEL_24;
  }
LABEL_56:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v38);
  return (unsigned int)InitResult;
}
