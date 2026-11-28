/*
 * XREFs of ?DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C14A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800662FC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800FB8FC (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801BFD9C (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801C2AC8 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this)
{
  _DWORD *Value; // rsi
  PVOID *v3; // rbx
  unsigned int v4; // ecx
  __int64 (__fastcall ***v5)(LPVOID, GUID *, IUnknown **); // rdi
  int v6; // r15d
  IUnknown *v7; // rdi
  _DWORD *v8; // rcx
  __int64 v9; // rdi
  char v10; // r15
  int v11; // r13d
  unsigned int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  bool v17; // al
  int v18; // ecx
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  unsigned __int16 **v23; // r8
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  unsigned int v25; // ecx
  __int64 v26; // r12
  DWORD dwImpLevel[2]; // [rsp+30h] [rbp-D8h]
  unsigned int (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v30; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG ull; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  IUnknown *pProxy; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 v38[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-68h]
  __int64 v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-50h]
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-38h]
  __int64 v46; // [rsp+D8h] [rbp-30h]
  __int64 v47; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-20h]
  __int64 v49; // [rsp+F0h] [rbp-18h]
  const WCHAR *v50; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v51; // [rsp+100h] [rbp-8h]
  __int64 v52; // [rsp+108h] [rbp+0h]
  const WCHAR *v53; // [rsp+110h] [rbp+8h] BYREF
  __int64 v54; // [rsp+118h] [rbp+10h]
  __int64 v55; // [rsp+120h] [rbp+18h]
  _DWORD TlsValue[4]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v57; // [rsp+138h] [rbp+30h] BYREF
  __int128 v58; // [rsp+148h] [rbp+40h]
  __int128 v59; // [rsp+158h] [rbp+50h]
  __int128 v60; // [rsp+168h] [rbp+60h]
  __int128 v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+188h] [rbp+80h]
  _OWORD v63[5]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v64; // [rsp+1E8h] [rbp+E0h]
  WCHAR pszBuf[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  v30 = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v30 = __g_tracingTlsSlot;
    Value = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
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
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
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
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        &asc_180326F40[479LL - v4],
        (char *)this - 32);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v37 = 0LL;
  ppv = 0LL;
  pProxy = 0LL;
  v35 = 0;
  ull = 0LL;
  memset_0(&v57, 0, 0x58uLL);
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( !*((_DWORD *)this + 54) )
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
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))v7->__vftable[6].QueryInterface)(v7, 1LL, 0LL);
        v8 = (_DWORD *)*((_QWORD *)this + 23);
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
                &v35);
        if ( !v35 )
          break;
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v28)[19])(
          v28,
          &v33);
        v32 = 0LL;
        v12 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        if ( !(**v12)(v12, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v32) && (unsigned int)(v33 - 6) <= 1 )
        {
          v29 = 0LL;
          v13 = v32;
          DWORD2(v61) = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v13 + 64LL))(
                 v13,
                 L"OptionalFeatures\\SettingsPageOptions",
                 &v29)
            && (v14 = v32,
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
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
            v48 = -1LL;
            v49 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                    v15,
                    0LL,
                    0LL,
                    L"manageFeatureSettings",
                    &v47) )
            {
              *(_QWORD *)&v61 = v47;
              DWORD2(v61) = 0;
            }
            v16 = v29;
            v50 = 0LL;
            v51 = 0LL;
            v52 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
            v51 = -1LL;
            v52 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v16 + 24LL))(
                    v16,
                    0LL,
                    0LL,
                    L"featureType",
                    &v50) )
            {
              v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
                      &v50,
                      (const WCHAR *)L"language");
              v18 = DWORD1(v57);
              if ( v17 )
                v18 = 1;
              DWORD1(v57) = v18;
            }
            v19 = v29;
            v53 = 0LL;
            v54 = 0LL;
            v55 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
            v54 = -1LL;
            v55 = -1LL;
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v19 + 24LL))(
                   v19,
                   0LL,
                   0LL,
                   L"Visibility",
                   &v53)
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   &v53,
                   (const WCHAR *)L"hidden",
                   -1) != 2 )
            {
              v10 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          if ( v10 == 1 && !v11 )
          {
            v20 = (__int64)v28;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
            v45 = -1LL;
            v46 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, 2LL, &v44);
            v21 = (__int64)v28;
            *((_QWORD *)&v57 + 1) = v44;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
            v42 = -1LL;
            v43 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, 35LL, &v41);
            *(_QWORD *)&v59 = v41;
            if ( (_DWORD)v33 == 6 )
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        if ( v11 )
          goto LABEL_40;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    }
LABEL_40:
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
      *((_QWORD *)this + 23),
      (_DWORD *)&ull + 1);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( HIDWORD(ull) )
      *((_BYTE *)Current + 241) = 0;
    else
      *((_BYTE *)Current + 242) = 1;
    *((_DWORD *)this + 54) = 1;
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
      &WPP_43771345e88987f566ae860d9588563f_Traceguids,
      &asc_180326F40[v26],
      (char *)this - 32,
      *(_QWORD *)dwImpLevel);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
}
