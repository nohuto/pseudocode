/*
 * XREFs of ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18005D928
 * Callers:
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005D454 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005D6E8 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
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
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3,
        int a4)
{
  int *Value; // r15
  const char *v8; // rdx
  unsigned int v9; // ecx
  HRESULT InitResult; // ebx
  _QWORD *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  USHORT v14; // dx
  unsigned int v15; // edx
  _QWORD *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // r14
  USHORT v19; // dx
  LPVOID v20; // rdi
  unsigned int v21; // edx
  unsigned int v22; // edx
  __int64 v23; // r14
  __int64 v24; // rsi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v26; // rcx
  unsigned int v27; // edx
  __int64 v28; // r14
  USHORT v29; // dx
  unsigned int v30; // eax
  __int64 v31; // rsi
  PCWSTR v32; // rax
  unsigned int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // r14
  HSTRING string; // [rsp+38h] [rbp-39h] BYREF
  int v38; // [rsp+40h] [rbp-31h] BYREF
  DWORD v39; // [rsp+44h] [rbp-2Dh] BYREF
  __int64 v40; // [rsp+48h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-21h] BYREF
  LPWSTR StringSid; // [rsp+58h] [rbp-19h] BYREF
  __int64 v43; // [rsp+60h] [rbp-11h]
  __int64 v44; // [rsp+68h] [rbp-9h]
  int TlsValue; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v46[10]; // [rsp+78h] [rbp+7h] BYREF
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v47; // [rsp+D8h] [rbp+67h] BYREF
  HSTRING v48; // [rsp+E0h] [rbp+6Fh] BYREF

  v48 = a2;
  v47 = this;
  v46[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v39 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v39 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v46[2] = Value;
  if ( Value )
    ++*Value;
  v8 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDAu,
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
        0xDAu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v9],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  v38 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                 v8);
  if ( InitResult < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      v14 = 219;
LABEL_24:
      WPP_SF_sqd(
        v11[2],
        v14,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v13],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult);
      goto LABEL_84;
    }
    goto LABEL_84;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    ppv = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_83;
      v17 = 5 * *Value;
      if ( v17 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v17;
      v19 = 221;
      goto LABEL_32;
    }
    v20 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   &SID_BackgroundAccessManagerService,
                   &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                   &v40);
    if ( InitResult < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_83;
      v21 = 5 * *Value;
      if ( v21 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v21;
      v19 = 222;
LABEL_32:
      WPP_SF_sqd(
        v16[2],
        v19,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v18],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult);
LABEL_83:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      goto LABEL_84;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v43 = -1LL;
    v44 = -1LL;
    InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                   (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                   &StringSid);
    if ( InitResult < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v22 = 5 * *Value;
        if ( v22 > 0x1E1 )
          v23 = 0LL;
        else
          v23 = 479LL - v22;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDFu,
          &WPP_95e865135f627e6752d259c054a63079_Traceguids,
          &asc_180291010[v23],
          &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
          InitResult);
      }
      goto LABEL_83;
    }
    if ( a3 )
      v38 = (a4 != 0) + 2;
    else
      v38 = 1;
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v48);
    v24 = v40;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **))(*(_QWORD *)v24 + 24LL))(
                   v24,
                   StringSid,
                   StringRawBuffer,
                   &v47);
    if ( InitResult < 0 )
    {
      WindowsDeleteString(string);
      string = 0LL;
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_82;
      v27 = 5 * *Value;
      if ( v27 > 0x1E1 )
        v28 = 0LL;
      else
        v28 = 479LL - v27;
      v29 = 224;
      goto LABEL_58;
    }
    if ( v38 == 1 )
    {
      LODWORD(v47) = (unsigned int)v47 | 1;
      goto LABEL_69;
    }
    if ( v38 != 2 )
    {
      if ( v38 == 3 )
        LODWORD(v47) = (unsigned int)v47 | 2;
      goto LABEL_69;
    }
    if ( ((unsigned __int8)v47 & 1) != 0 )
    {
      v30 = (unsigned int)v47 & 0xFFFFFFFE;
    }
    else
    {
      if ( ((unsigned __int8)v47 & 2) == 0 )
      {
LABEL_69:
        v31 = v40;
        v32 = WindowsGetStringRawBuffer(string, 0LL);
        InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, _QWORD))(*(_QWORD *)v31 + 32LL))(
                       v31,
                       StringSid,
                       v32,
                       (unsigned int)v47);
        if ( InitResult >= 0 )
        {
          v46[0] = &v38;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
            &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
            v46);
          WindowsDeleteString(string);
          string = 0LL;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v34 = 5 * *Value;
            if ( v34 > 0x1E1 )
              v35 = 0LL;
            else
              v35 = 479LL - v34;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xE2u,
              &WPP_95e865135f627e6752d259c054a63079_Traceguids,
              &asc_180291010[v35],
              &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
              InitResult,
              string);
          }
          goto LABEL_82;
        }
        WindowsDeleteString(string);
        string = 0LL;
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        {
LABEL_82:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_83;
        }
        v33 = 5 * *Value;
        if ( v33 > 0x1E1 )
          v28 = 0LL;
        else
          v28 = 479LL - v33;
        v29 = 225;
LABEL_58:
        WPP_SF_sqd(
          v26[2],
          v29,
          &WPP_95e865135f627e6752d259c054a63079_Traceguids,
          &asc_180291010[v28],
          &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
          InitResult,
          string);
        goto LABEL_82;
      }
      v30 = (unsigned int)v47 & 0xFFFFFFFD;
    }
    LODWORD(v47) = v30;
    goto LABEL_69;
  }
  InitResult = -2147467259;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v15;
    v14 = 220;
    goto LABEL_24;
  }
LABEL_84:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v39);
  return (unsigned int)InitResult;
}
