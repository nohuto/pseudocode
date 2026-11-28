/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180040CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003C508 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003CA14 (-GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003CB4C (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetExpiringState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003CC78 (-GetExpiringState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18025C07C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  SystemSettings::DataModel *v7; // r15
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v9; // rax
  unsigned __int16 **v10; // r8
  unsigned __int16 **v11; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v12; // rax
  unsigned __int16 **v13; // r8
  int LastActivationError; // edi
  HSTRING *v15; // r8
  unsigned __int16 **v16; // r8
  int v17; // eax
  unsigned int String; // edi
  unsigned int v19; // edx
  __int64 v20; // rsi
  unsigned __int16 v22[4]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v23; // [rsp+38h] [rbp-41h]
  __int64 v24; // [rsp+40h] [rbp-39h]
  unsigned __int16 v25[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v26; // [rsp+50h] [rbp-29h]
  __int64 v27; // [rsp+58h] [rbp-21h]
  SystemSettings::DataModel *v28; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v29[4]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h]
  __int64 v31; // [rsp+78h] [rbp-1h]
  int TlsValue; // [rsp+80h] [rbp+7h] BYREF
  SystemSettings::DataModel *v33; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v34[4]; // [rsp+90h] [rbp+17h] BYREF
  int v35; // [rsp+F0h] [rbp+77h] BYREF
  DWORD v36; // [rsp+F8h] [rbp+7Fh] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v36 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v36 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x72u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x72u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        &asc_1802F7840[479LL - v6],
        this);
  }
  *(_QWORD *)v29 = 0LL;
  v7 = 0LL;
  v35 = 0;
  v30 = 0LL;
  v31 = 0LL;
  memset(v34, 0, 24);
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetExpiringState(Current, (unsigned __int16 **)&v33) < 0 )
    {
      v12 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescriptionText(
                  v12,
                  (unsigned __int16 **)&v28) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        v30 = -1LL;
        v31 = -1LL;
        SystemSettings::DataModel::GetResourceStringById(v28, (STRSAFE_LPWSTR *)v29, v13);
      }
    }
    else
    {
      *(_QWORD *)v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      *(_QWORD *)v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v9 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(v9, (unsigned __int16 **)&v28) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        v23 = -1LL;
        v24 = -1LL;
        if ( (int)SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                    (STRSAFE_LPWSTR *)v22,
                    v10) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
          v26 = -1LL;
          v27 = -1LL;
          if ( (int)SystemSettings::DataModel::GetResourceStringById(v33, (STRSAFE_LPWSTR *)v25, v11) >= 0 )
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v29,
              L"%ws %ws %ws",
              *(_QWORD *)v22,
              v28,
              *(_QWORD *)v25);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    }
  }
  LastActivationError = CProviderUtils::GetLastActivationError(&v35);
  if ( LastActivationError < 0 )
    goto LABEL_23;
  if ( v35 < 0 )
  {
    *(_QWORD *)v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    *(_QWORD *)v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    v23 = -1LL;
    v24 = -1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
      (STRSAFE_LPWSTR *)v22,
      v16);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v25,
                L"%ws 0x%X",
                *(_QWORD *)v22,
                (unsigned int)v35) >= 0 )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v34,
              L"%ws %ws",
              *(_QWORD *)v29,
              *(_QWORD *)v25);
      v7 = (SystemSettings::DataModel *)v34[0];
      LastActivationError = v17;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  if ( LastActivationError < 0 )
LABEL_23:
    CProviderUtils::LogError(LastActivationError, 0x1C22u);
  String = SystemSettings::DataModel::WindowsCreateString(v7, (unsigned __int16 *)a2, v15);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *p_TlsValue;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x73u,
      &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
      &asc_1802F7840[v20],
      this,
      String);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v36);
  return String;
}
