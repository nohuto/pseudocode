/*
 * XREFs of ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x180085F4C
 * Callers:
 *     ?SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x180085D14 (-SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180084FD4 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        int a3)
{
  unsigned int *Value; // r14
  unsigned int v6; // ecx
  int InitResult; // ebx
  _QWORD *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rsi
  USHORT v11; // dx
  unsigned int v12; // edx
  _QWORD *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  USHORT v16; // dx
  LPVOID v17; // rbx
  unsigned int v18; // edx
  unsigned int v19; // edx
  __int64 v20; // rsi
  __int64 v21; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // edx
  __int64 v24; // rsi
  unsigned int v25; // edx
  __int64 v26; // rsi
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-30h] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h]
  __int64 v34; // [rsp+60h] [rbp-20h]
  unsigned int *v35[3]; // [rsp+68h] [rbp-18h] BYREF
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v36; // [rsp+B0h] [rbp+30h] BYREF
  HSTRING v37; // [rsp+B8h] [rbp+38h] BYREF
  DWORD v38; // [rsp+C8h] [rbp+48h] BYREF

  v37 = a2;
  v36 = this;
  v35[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v38 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    TlsValue = 0;
    v38 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v35[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v6],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  LODWORD(v36) = 2;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  if ( InitResult < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v9 = 5 * *Value;
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      v11 = 78;
LABEL_24:
      WPP_SF_sqd(
        v8[2],
        v11,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v10],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
      goto LABEL_63;
    }
    goto LABEL_63;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    ppv = 0LL;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult >= 0 )
    {
      v17 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
                     v17,
                     &SID_BackgroundAccessManagerService,
                     &GUID_e8809584_e1b9_41ae_a9cf_39e21b518a89,
                     &v29);
      if ( InitResult >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        v33 = -1LL;
        v34 = -1LL;
        InitResult = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                       (SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                       &StringSid);
        if ( InitResult >= 0 )
        {
          string = 0LL;
          Microsoft::WRL::Wrappers::HString::Set(&string, &v37);
          v21 = v29;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, __int64, bool))(*(_QWORD *)v21 + 40LL))(
                         v21,
                         StringSid,
                         StringRawBuffer,
                         32LL,
                         a3 == 0);
          if ( InitResult >= 0 )
          {
            v35[0] = (unsigned int *)&v36;
            SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
              (__int64)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
              v35);
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v25 = 5 * *Value;
              if ( v25 > 0x1E1 )
                v26 = 0LL;
              else
                v26 = 479LL - v25;
              WPP_SF_sqd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x54u,
                &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
                &asc_18038C080[v26],
                &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                InitResult);
            }
          }
          else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v23 = 5 * *Value;
            if ( v23 > 0x1E1 )
              v24 = 0LL;
            else
              v24 = 479LL - v23;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x53u,
              &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
              &asc_18038C080[v24],
              &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
              InitResult);
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v19 = 5 * *Value;
          if ( v19 > 0x1E1 )
            v20 = 0LL;
          else
            v20 = 479LL - v19;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x52u,
            &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
            &asc_18038C080[v20],
            &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
            InitResult);
        }
        goto LABEL_62;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      {
LABEL_62:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        goto LABEL_63;
      }
      v18 = 5 * *Value;
      if ( v18 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v18;
      v16 = 81;
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_62;
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v16 = 80;
    }
    WPP_SF_sqd(
      v13[2],
      v16,
      &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
      &asc_18038C080[v15],
      &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
      InitResult);
    goto LABEL_62;
  }
  InitResult = -2147467259;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v12;
    v11 = 79;
    goto LABEL_24;
  }
LABEL_63:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v38);
  return (unsigned int)InitResult;
}
