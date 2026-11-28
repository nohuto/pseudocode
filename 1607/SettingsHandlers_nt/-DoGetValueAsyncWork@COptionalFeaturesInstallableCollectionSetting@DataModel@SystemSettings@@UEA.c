/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801ED0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180093AFC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801EB550 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801EDCA4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801EFCA0 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v5; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rbx
  __int64 v7; // rbx
  char v8; // r14
  int v9; // r12d
  unsigned int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  int Size; // ebx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rsi
  unsigned int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG ull; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD v25; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  const WCHAR *v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  __int64 v29; // [rsp+70h] [rbp-98h]
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  int v31; // [rsp+80h] [rbp-88h] BYREF
  int TlsValue; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-58h]
  __int64 v38; // [rsp+B8h] [rbp-50h]
  char v39[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-38h]
  __int64 v41; // [rsp+D8h] [rbp-30h]
  const WCHAR *v42; // [rsp+E8h] [rbp-20h]
  WCHAR *v43; // [rsp+F8h] [rbp-10h]
  WCHAR pszBuf[264]; // [rsp+128h] [rbp+20h] BYREF

  v25 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v25 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
        &asc_1803B7750[479LL - v3],
        (char *)this - 32);
  }
  v23 = 0;
  v30 = 0LL;
  ull = 0LL;
  memset_0(v39, 0, 0x58uLL);
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v5 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( !(*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64 *))(*(_QWORD *)AdminHelper
                                                                                           + 24LL))(
            AdminHelper,
            &v30) )
    {
      while ( 1 )
      {
        v7 = v30;
        v21 = 0LL;
        v8 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, __int64 *), int *))(*(_QWORD *)v7 + 24LL))(
               v7,
               1LL,
               &v21,
               &v23);
        if ( !v23 )
          break;
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v21)[19])(v21, &v31);
        v10 = v21;
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        if ( !(**v10)(v10, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v26) )
        {
          if ( (unsigned int)(v31 - 6) > 1 )
          {
            v11 = v26;
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v11 + 64LL))(
                   v11,
                   L"OptionalFeatures\\SettingsPageOptions",
                   &v22)
              && (v12 = v26,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22),
                  (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v12 + 64LL))(
                    v12,
                    L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                    &v22)) )
            {
              v8 = 1;
            }
            else
            {
              v13 = v22;
              v27 = 0LL;
              v28 = 0LL;
              v29 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
              v28 = -1LL;
              v29 = -1LL;
              if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     0LL,
                     0LL,
                     L"Visibility",
                     &v27)
                || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                     &v27,
                     (const WCHAR *)L"all",
                     -1) == 2 )
              {
                v8 = 1;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          }
          if ( v8 == 1 )
          {
            v14 = (__int64)v21;
            v36 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
            v37 = -1LL;
            v38 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, 2LL, &v36);
            v15 = (__int64)v21;
            v40 = v36;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, const WCHAR **))(*(_QWORD *)v15 + 32LL))(v15, 35LL, &v27);
            v16 = (__int64)v21;
            v42 = v27;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
            v34 = -1LL;
            v35 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, 3LL, &v33);
            v41 = v33;
            ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), ULONGLONG *))(*v21)[17])(
              v21,
              &ull);
            StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
            v43 = pszBuf;
            v9 = SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::AddOptionalFeatureToCollection(
                   (SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *)((char *)this - 32),
                   (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v39);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        if ( v9 )
          goto LABEL_26;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
  }
LABEL_26:
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 25),
           (_DWORD *)&ull + 1);
  v18 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( HIDWORD(ull) )
    *((_BYTE *)v18 + 241) = 0;
  else
    *((_BYTE *)v18 + 243) = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Eu,
      &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
      &asc_1803B7750[v20],
      (char *)this - 32,
      Size);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
}
