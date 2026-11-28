/*
 * XREFs of ?DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801EC770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180093954 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180093AFC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801EB0EC (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801EDCA4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this)
{
  int *Value; // rdi
  PVOID *v3; // rbx
  unsigned int v4; // ecx
  __int64 (__fastcall ***v5)(LPVOID, GUID *, IUnknown **); // rbx
  int v6; // r14d
  IUnknown *v7; // rbx
  _DWORD *v8; // rcx
  __int64 v9; // rbx
  char v10; // r14
  int v11; // r12d
  unsigned int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  bool v17; // al
  int v18; // ecx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  unsigned __int16 **v23; // r8
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  unsigned int v25; // ecx
  __int64 v26; // r15
  DWORD dwImpLevel[2]; // [rsp+30h] [rbp-D8h]
  unsigned int (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  int v30; // [rsp+68h] [rbp-A0h] BYREF
  int v31; // [rsp+6Ch] [rbp-9Ch] BYREF
  ULONGLONG ull; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h] BYREF
  IUnknown *pProxy; // [rsp+88h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v38[4]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  int TlsValue; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v42; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  __int64 v45; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-28h]
  __int64 v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]
  __int64 v51; // [rsp+108h] [rbp+0h] BYREF
  __int64 v52; // [rsp+110h] [rbp+8h]
  __int64 v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h] BYREF
  __int64 v55; // [rsp+128h] [rbp+20h]
  __int64 v56; // [rsp+130h] [rbp+28h]
  __int128 v57; // [rsp+138h] [rbp+30h] BYREF
  __int128 v58; // [rsp+148h] [rbp+40h]
  __int128 v59; // [rsp+158h] [rbp+50h]
  __int128 v60; // [rsp+168h] [rbp+60h]
  __int128 v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+188h] [rbp+80h]
  _OWORD v63[5]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v64; // [rsp+1E8h] [rbp+E0h]
  WCHAR pszBuf[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  LODWORD(v33) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    LODWORD(v33) = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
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
        0x13u,
        &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
        &asc_1803B7750[479LL - v4],
        (char *)this - 32);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v37 = 0LL;
  ppv = 0LL;
  pProxy = 0LL;
  v30 = 0;
  ull = 0LL;
  memset_0(&v57, 0, 0x58uLL);
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  if ( !*((_DWORD *)this + 58) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CoCreateInstance(&CLSID_CbsSession, 0LL, 0x15u, &GUID_75207391_23f2_4396_85f0_8fdb879ed0ed, &ppv);
    v5 = (__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
    v6 = (**v5)(v5, &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22, &pProxy);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             L"SystemSettings",
             0LL,
             0LL);
      if ( v6 >= 0 )
      {
        CoSetProxyBlanket(
          pProxy,
          0xFFFFFFFF,
          0xFFFFFFFF,
          (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
          5u,
          3u,
          (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
          0);
        v7 = pProxy;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))v7->__vftable[6].QueryInterface)(
          v7,
          1LL,
          0LL,
          0LL,
          0LL,
          0,
          0,
          &v37);
        v8 = (_DWORD *)*((_QWORD *)this + 25);
        if ( v8 )
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v8);
      }
    }
    if ( !v6 )
    {
      while ( 1 )
      {
        v9 = v37;
        v10 = 0;
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, __int64 *), int *))(*(_QWORD *)v9 + 24LL))(
                v9,
                1LL,
                &v28,
                &v30);
        if ( !v30 )
          break;
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v28)[19])(v28, &v31);
        v12 = v28;
        v34 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        if ( !(**v12)(v12, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v34) && (unsigned int)(v31 - 6) <= 1 )
        {
          v13 = v34;
          DWORD2(v61) = 1;
          v29 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v13 + 64LL))(
                 v13,
                 L"OptionalFeatures\\SettingsPageOptions",
                 &v29)
            && (v14 = v34,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29),
                (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v14 + 64LL))(
                  v14,
                  L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                  &v29)) )
          {
            v10 = 1;
          }
          else
          {
            v15 = v29;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
            v55 = -1LL;
            v56 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                    v15,
                    0LL,
                    0LL,
                    L"manageFeatureSettings",
                    &v54) )
            {
              *(_QWORD *)&v61 = v54;
              DWORD2(v61) = 0;
            }
            v16 = v29;
            v45 = 0LL;
            v46 = 0LL;
            v47 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
            v46 = -1LL;
            v47 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64 *))(*(_QWORD *)v16 + 24LL))(
                    v16,
                    0LL,
                    0LL,
                    L"featureType",
                    &v45) )
            {
              v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
                      &v45,
                      (__int64)L"language");
              v18 = DWORD1(v57);
              if ( v17 )
                v18 = 1;
              DWORD1(v57) = v18;
            }
            v19 = v29;
            v42 = 0LL;
            v43 = 0LL;
            v44 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
            v43 = -1LL;
            v44 = -1LL;
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v19 + 24LL))(
                   v19,
                   0LL,
                   0LL,
                   L"Visibility",
                   &v42)
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   &v42,
                   (const WCHAR *)L"hidden",
                   -1) != 2 )
            {
              v10 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          if ( v10 == 1 && !v11 )
          {
            v20 = (__int64)v28;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
            v52 = -1LL;
            v53 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, 2LL, &v51);
            v21 = (__int64)v28;
            *((_QWORD *)&v57 + 1) = v51;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
            v49 = -1LL;
            v50 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, 35LL, &v48);
            *(_QWORD *)&v59 = v48;
            if ( v31 == 6 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
              v39 = -1LL;
              v40 = -1LL;
              SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Restart_Needed",
                (STRSAFE_LPWSTR *)v38,
                v23);
            }
            else
            {
              v22 = (__int64)v28;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
              v39 = -1LL;
              v40 = -1LL;
              (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v22 + 32LL))(v22, 3LL, v38);
            }
            *(_QWORD *)&v58 = *(_QWORD *)v38;
            ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), ULONGLONG *))(*v28)[18])(
              v28,
              &ull);
            StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
            *((_QWORD *)&v60 + 1) = pszBuf;
            v11 = SystemSettings::DataModel::COptionalFeaturesCollectionSetting::AddOptionalFeatureToCollection(
                    (SystemSettings::DataModel::COptionalFeaturesCollectionSetting *)((char *)this - 32),
                    (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v57);
          }
        }
        memset_0(v63, 0, 0x58uLL);
        v57 = v63[0];
        v58 = v63[1];
        v59 = v63[2];
        v60 = v63[3];
        v61 = v63[4];
        v62 = v64;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        if ( v11 )
          goto LABEL_40;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    }
LABEL_40:
    Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
      *((_QWORD *)this + 25),
      (_DWORD *)&ull + 1);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( HIDWORD(ull) )
      *((_BYTE *)Current + 241) = 0;
    else
      *((_BYTE *)Current + 242) = 1;
    *((_DWORD *)this + 58) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v25 = 5 * *Value;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    dwImpLevel[0] = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x14u,
      &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
      &asc_1803B7750[v26],
      (char *)this - 32,
      *(_QWORD *)dwImpLevel);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v33);
}
