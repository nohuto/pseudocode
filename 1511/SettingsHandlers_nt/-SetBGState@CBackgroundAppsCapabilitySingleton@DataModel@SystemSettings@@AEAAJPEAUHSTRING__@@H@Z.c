/*
 * XREFs of ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x18004987C
 * Callers:
 *     ?SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x180049644 (-SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18004883C (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800495EC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004A34C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        int a3)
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
  bool v22; // zf
  __int64 v23; // rsi
  PCWSTR v24; // rbx
  int v25; // eax
  PCWSTR StringRawBuffer; // rbx
  unsigned int v27; // edx
  __int64 v28; // r14
  unsigned int v29; // edx
  __int64 v30; // r14
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v33; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-38h] BYREF
  __int64 v36; // [rsp+50h] [rbp-30h]
  __int64 v37; // [rsp+58h] [rbp-28h]
  int TlsValue; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v39[3]; // [rsp+68h] [rbp-18h] BYREF
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v40; // [rsp+B0h] [rbp+30h] BYREF
  HSTRING v41; // [rsp+B8h] [rbp+38h] BYREF
  DWORD v42; // [rsp+C8h] [rbp+48h] BYREF

  v41 = a2;
  v40 = this;
  v39[2] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v42 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v42 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v39[1] = Value;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Bu,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Bu,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[479LL - v7],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  LODWORD(v40) = 2;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                 v6);
  if ( InitResult < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 76;
LABEL_24:
      WPP_SF_sqd(
        v9[2],
        v12,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[v11],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
      goto LABEL_66;
    }
    goto LABEL_66;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    ppv = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult >= 0 )
    {
      v18 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     &SID_BackgroundAccessManagerService,
                     &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                     &v33);
      if ( InitResult >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
        v36 = -1LL;
        v37 = -1LL;
        InitResult = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                       (SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                       &StringSid);
        if ( InitResult >= 0 )
        {
          string = 0LL;
          Microsoft::WRL::Wrappers::HString::Set(&string, &v41);
          v22 = a3 == 0;
          v23 = v33;
          if ( v22 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v25 = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, __int64))(*(_QWORD *)v23 + 32LL))(
                    v23,
                    StringSid,
                    StringRawBuffer,
                    1LL);
          }
          else
          {
            v24 = WindowsGetStringRawBuffer(string, 0LL);
            v25 = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, _QWORD))(*(_QWORD *)v23 + 32LL))(
                    v23,
                    StringSid,
                    v24,
                    0LL);
          }
          InitResult = v25;
          if ( v25 >= 0 )
          {
            v39[0] = &v40;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
              &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
              v39);
            WindowsDeleteString(string);
            string = 0LL;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v29 = 5 * *Value;
              if ( v29 > 0x1E1 )
                v30 = 0LL;
              else
                v30 = 479LL - v29;
              WPP_SF_sqd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x52u,
                &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
                &asc_1802F8180[v30],
                &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                InitResult,
                string);
            }
          }
          else
          {
            WindowsDeleteString(string);
            string = 0LL;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v27 = 5 * *Value;
              if ( v27 > 0x1E1 )
                v28 = 0LL;
              else
                v28 = 479LL - v27;
              WPP_SF_sqd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x51u,
                &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
                &asc_1802F8180[v28],
                &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                InitResult,
                string);
            }
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v20 = 5 * *Value;
          if ( v20 > 0x1E1 )
            v21 = 0LL;
          else
            v21 = 479LL - v20;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x50u,
            &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
            &asc_1802F8180[v21],
            &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
            InitResult);
        }
        goto LABEL_65;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      {
LABEL_65:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
        goto LABEL_66;
      }
      v19 = 5 * *Value;
      if ( v19 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v19;
      v17 = 79;
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_65;
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      v17 = 78;
    }
    WPP_SF_sqd(
      v14[2],
      v17,
      &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
      &asc_1802F8180[v16],
      &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
      InitResult);
    goto LABEL_65;
  }
  InitResult = -2147467259;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v13;
    v12 = 77;
    goto LABEL_24;
  }
LABEL_66:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v42);
  return (unsigned int)InitResult;
}
