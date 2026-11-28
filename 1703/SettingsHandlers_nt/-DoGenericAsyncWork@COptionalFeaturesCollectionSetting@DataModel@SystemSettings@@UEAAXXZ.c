/*
 * XREFs of ?DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801CFF80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800AA334 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800AA4E8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180179470 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801CF194 (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D11B0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801E5DC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E5DC0.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this)
{
  __int64 (__fastcall ***v2)(LPVOID, GUID *, IUnknown **); // rbx
  int v3; // esi
  IUnknown *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx
  char v7; // si
  int v8; // r14d
  unsigned int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  bool v14; // al
  int v15; // ecx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  unsigned __int16 **v19; // r8
  wchar_t *v20; // rcx
  __int64 v21; // rbx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  unsigned int (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 v25[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  int v28; // [rsp+80h] [rbp-88h] BYREF
  int v29; // [rsp+84h] [rbp-84h] BYREF
  ULONGLONG ull; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  IUnknown *pProxy; // [rsp+98h] [rbp-70h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h] BYREF
  const WCHAR *v35; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  __int64 v38; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-38h]
  __int64 v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  __int64 v44; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v45; // [rsp+100h] [rbp-8h]
  __int64 v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h] BYREF
  __int64 v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  __int128 v50; // [rsp+128h] [rbp+20h] BYREF
  __int128 v51; // [rsp+138h] [rbp+30h]
  __int128 v52; // [rsp+148h] [rbp+40h]
  __int128 v53; // [rsp+158h] [rbp+50h]
  __int128 v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+178h] [rbp+70h]
  _OWORD v56[5]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v57; // [rsp+1D8h] [rbp+D0h]
  WCHAR pszBuf[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  v34 = 0LL;
  ppv = 0LL;
  pProxy = 0LL;
  v28 = 0;
  ull = 0LL;
  memset_0(&v50, 0, 0x58uLL);
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( !*((_DWORD *)this + 58) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CoCreateInstance(&CLSID_CbsSession, 0LL, 0x15u, &GUID_75207391_23f2_4396_85f0_8fdb879ed0ed, &ppv);
    v2 = (__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
    v3 = (**v2)(v2, &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22, &pProxy);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             L"SystemSettings",
             0LL,
             0LL);
      if ( v3 >= 0 )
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
        v4 = pProxy;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))v4->__vftable[6].QueryInterface)(
          v4,
          1LL,
          0LL,
          0LL,
          0LL,
          0,
          0,
          &v34);
        v5 = *((_QWORD *)this + 25);
        if ( v5 )
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v5);
      }
    }
    if ( !v3 )
    {
      while ( 1 )
      {
        v6 = v34;
        v7 = 0;
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, __int64 *), int *))(*(_QWORD *)v6 + 24LL))(
               v6,
               1LL,
               &v23,
               &v28);
        if ( !v28 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          goto LABEL_37;
        }
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v23)[19])(v23, &v29);
        v9 = v23;
        v31 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        if ( !(**v9)(v9, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v31)
          && (v29 == -19 || (unsigned int)(v29 - 5) <= 2) )
        {
          v10 = v31;
          DWORD2(v54) = 1;
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 L"OptionalFeatures\\SettingsPageOptions",
                 &v24)
            && (v11 = v31,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24),
                (*(unsigned int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v11 + 64LL))(
                  v11,
                  L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                  &v24)) )
          {
            v7 = 1;
          }
          else
          {
            v12 = v24;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
            v48 = -1LL;
            v49 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                    v12,
                    0LL,
                    0LL,
                    L"manageFeatureSettings",
                    &v47) )
            {
              *(_QWORD *)&v54 = v47;
              DWORD2(v54) = 0;
            }
            v13 = v24;
            v38 = 0LL;
            v39 = 0LL;
            v40 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            v39 = -1LL;
            v40 = -1LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    0LL,
                    0LL,
                    L"featureType",
                    &v38) )
            {
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
                      &v38,
                      (__int64)L"language");
              v15 = DWORD1(v50);
              if ( v14 )
                v15 = 1;
              DWORD1(v50) = v15;
            }
            v16 = v24;
            v35 = 0LL;
            v36 = 0LL;
            v37 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
            v36 = -1LL;
            v37 = -1LL;
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v16 + 24LL))(
                   v16,
                   0LL,
                   0LL,
                   L"Visibility",
                   &v35)
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   &v35,
                   (const WCHAR *)L"hidden",
                   -1) != 2 )
            {
              v7 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          if ( v7 == 1 && !v8 )
            break;
        }
LABEL_34:
        memset_0(v56, 0, 0x58uLL);
        v50 = v56[0];
        v51 = v56[1];
        v52 = v56[2];
        v53 = v56[3];
        v54 = v56[4];
        v55 = v57;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        if ( v8 )
          goto LABEL_37;
      }
      v17 = (__int64)v23;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      v45 = -1LL;
      v46 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, 2LL, &v44);
      v18 = (__int64)v23;
      *((_QWORD *)&v50 + 1) = v44;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      v42 = -1LL;
      v43 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, 35LL, &v41);
      *(_QWORD *)&v52 = v41;
      if ( v29 == 6 || v29 == -19 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
        v20 = L"SystemSettings_Optional_Features_Restart_Needed";
      }
      else
      {
        if ( v29 != 5 )
        {
          v21 = (__int64)v23;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
          v26 = -1LL;
          v27 = -1LL;
          (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v21 + 32LL))(v21, 3LL, v25);
LABEL_33:
          *(_QWORD *)&v51 = *(_QWORD *)v25;
          ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, __int64 *), ULONGLONG *))(*v23)[18])(
            v23,
            &ull);
          StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
          *((_QWORD *)&v53 + 1) = pszBuf;
          v8 = SystemSettings::DataModel::COptionalFeaturesCollectionSetting::AddOptionalFeatureToCollection(
                 (SystemSettings::DataModel::COptionalFeaturesCollectionSetting *)((char *)this - 32),
                 (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v50);
          goto LABEL_34;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
        v20 = L"SystemSettings_Optional_Features_Restart_NeededUninstall";
      }
      v26 = -1LL;
      v27 = -1LL;
      SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v20, (STRSAFE_LPWSTR *)v25, v19);
      goto LABEL_33;
    }
LABEL_37:
    Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
      *((_QWORD *)this + 25),
      (char *)&ull + 4);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( HIDWORD(ull) )
      *((_BYTE *)Current + 241) = 0;
    else
      *((_BYTE *)Current + 242) = 1;
    *((_DWORD *)this + 58) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsApplicable");
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
}
