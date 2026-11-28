/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180078C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18007466C (-GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800747E4 (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetExpiringState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180074910 (-GetExpiringState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v6; // ecx
  __int64 v7; // rax
  SystemSettings::DataModel *v8; // r12
  __int64 (__fastcall *v9)(SystemSettings::DataModel::CActivationDescription *, char *); // rax
  int String; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v12; // rax
  unsigned __int16 **v13; // r8
  unsigned __int16 **v14; // r8
  int v15; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *v16; // rax
  char *v17; // rbx
  int v18; // r14d
  HSTRING *v19; // r8
  int v20; // ebx
  unsigned __int16 **v21; // r8
  int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rsi
  unsigned __int16 v26[4]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+38h] [rbp-41h]
  __int64 v28; // [rsp+40h] [rbp-39h]
  unsigned __int16 v29[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h]
  __int64 v31; // [rsp+58h] [rbp-21h]
  SystemSettings::DataModel *v32; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v33[4]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  SystemSettings::DataModel *v36; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v37[9]; // [rsp+88h] [rbp+Fh] BYREF
  char v38; // [rsp+E0h] [rbp+67h] BYREF
  DWORD v39; // [rsp+F0h] [rbp+77h] BYREF
  int TlsValue; // [rsp+F8h] [rbp+7Fh] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v39 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v39 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Cu,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Cu,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        &asc_180388EB0[479LL - v6],
        this);
  }
  v7 = *(_QWORD *)this;
  *(_QWORD *)v33 = 0LL;
  v34 = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  v9 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, char *))(v7 + 80);
  memset(v37, 0, 24);
  String = v9(this, &v38);
  if ( String >= 0 && v38 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetExpiringState(
                  Current,
                  (unsigned __int16 **)&v36) < 0 )
      {
        v15 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 492);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v16 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( v15 )
        {
          v17 = (char *)*((_QWORD *)v16 + 247);
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v33,
            v17,
            0xFFFFFFFFFFFFFFFFuLL);
        }
        else if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescriptionText(
                         v16,
                         (unsigned __int16 **)&v32) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          v34 = -1LL;
          v35 = -1LL;
          SystemSettings::DataModel::GetResourceStringById(
            v32,
            (STRSAFE_LPWSTR *)v33,
            (unsigned __int16 **)0xFFFFFFFFFFFFFFFFLL);
        }
      }
      else
      {
        *(_QWORD *)v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        *(_QWORD *)v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        v12 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(v12, (unsigned __int16 **)&v32) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          v27 = -1LL;
          v28 = -1LL;
          if ( (int)SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                      (STRSAFE_LPWSTR *)v26,
                      v13) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
            v30 = -1LL;
            v31 = -1LL;
            if ( (int)SystemSettings::DataModel::GetResourceStringById(v36, (STRSAFE_LPWSTR *)v29, v14) >= 0 )
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v33,
                (size_t *)L"%ws %ws %ws",
                *(_QWORD *)v26,
                v32,
                *(_QWORD *)v29);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      }
    }
    v18 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 491);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v20 = 0;
    if ( v18 < 0 )
    {
      *(_QWORD *)v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      *(_QWORD *)v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      v27 = -1LL;
      v28 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
        (STRSAFE_LPWSTR *)v26,
        v21);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)v29,
                  (size_t *)L"%ws 0x%X",
                  *(_QWORD *)v26,
                  (unsigned int)v18) >= 0 )
      {
        v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v37,
                (size_t *)L"%ws %ws",
                *(_QWORD *)v33,
                *(_QWORD *)v29);
        v8 = (SystemSettings::DataModel *)v37[0];
        v20 = v22;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      if ( v20 < 0 )
        CProviderUtils::LogError(v20, 0x1C22u);
    }
    String = SystemSettings::DataModel::WindowsCreateString(v8, (unsigned __int16 *)a2, v19);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v23 = 5 * *p_TlsValue;
      if ( v23 > 0x1E1 )
        v24 = 0LL;
      else
        v24 = 479LL - v23;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        &asc_180388EB0[v24],
        this,
        String);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v39);
  return (unsigned int)String;
}
