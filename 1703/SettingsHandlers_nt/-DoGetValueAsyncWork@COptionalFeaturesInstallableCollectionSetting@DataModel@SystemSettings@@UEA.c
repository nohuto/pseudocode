/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D0780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800AA4E8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801CDAEC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801CF3E8 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D11B0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801D21B8 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801E5DC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E5DC0.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this)
{
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v3; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rbx
  __int64 v5; // rbx
  char v6; // di
  int v7; // esi
  unsigned int (__fastcall ***v8)(_QWORD, GUID *, __int128 **); // rbx
  __int128 *v9; // rbx
  __int128 *v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v15; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v16; // rax
  unsigned int (__fastcall ***v17)(_QWORD, GUID *, _OWORD **); // [rsp+30h] [rbp-D0h] BYREF
  __int128 *v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG ull; // [rsp+4Ch] [rbp-B4h] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int128 v33; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-40h]
  __int128 v35; // [rsp+D0h] [rbp-30h]
  __int128 v36; // [rsp+E0h] [rbp-20h]
  __int128 v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  _OWORD v39[5]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v40; // [rsp+160h] [rbp+60h]
  WCHAR pszBuf[264]; // [rsp+170h] [rbp+70h] BYREF

  v20 = 0;
  v25 = 0LL;
  ull = 0LL;
  memset_0(&v33, 0, 0x58uLL);
  memset_0(v39, 0, 0x58uLL);
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( !(*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64 *))(*(_QWORD *)AdminHelper
                                                                                           + 24LL))(
            AdminHelper,
            &v25) )
    {
      while ( 1 )
      {
        v5 = v25;
        v17 = 0LL;
        v6 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, _OWORD **), int *))(*(_QWORD *)v5 + 24LL))(
               v5,
               1LL,
               &v17,
               &v20);
        if ( !v20 )
          break;
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), int *))(*v17)[19])(v17, &v26);
        v8 = v17;
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( !(**v8)(v8, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v18) )
        {
          if ( (unsigned int)(v26 - 6) > 1 )
          {
            v9 = v18;
            v19 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( (*(unsigned int (__fastcall **)(__int128 *, const wchar_t *, __int64 *))(*(_QWORD *)v9 + 64LL))(
                   v9,
                   L"OptionalFeatures\\SettingsPageOptions",
                   &v19)
              && (v10 = v18,
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19),
                  (*(unsigned int (__fastcall **)(__int128 *, const wchar_t *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                    v10,
                    L"mum2:OptionalFeatures\\mum2:SettingsPageOptions",
                    &v19)) )
            {
              v6 = 1;
            }
            else
            {
              v11 = v19;
              v22 = 0LL;
              v23 = 0LL;
              v24 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
              v23 = -1LL;
              v24 = -1LL;
              if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     0LL,
                     0LL,
                     L"Visibility",
                     &v22)
                || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                     &v22,
                     (const WCHAR *)L"all",
                     -1) == 2 )
              {
                v6 = 1;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
          if ( v6 == 1 )
          {
            v12 = (__int64)v17;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            v31 = -1LL;
            v32 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, 2LL, &v30);
            v13 = (__int64)v17;
            *((_QWORD *)&v33 + 1) = v30;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            v23 = -1LL;
            v24 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, const WCHAR **))(*(_QWORD *)v13 + 32LL))(v13, 35LL, &v22);
            v14 = (__int64)v17;
            *(_QWORD *)&v35 = v22;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, 3LL, &v27);
            *(_QWORD *)&v34 = v27;
            ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), ULONGLONG *))(*v17)[17])(
              v17,
              &ull);
            StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
            *(_QWORD *)&v36 = pszBuf;
            v7 = SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::AddOptionalFeatureToCollection(
                   (SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *)((char *)this - 32),
                   (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v33);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        if ( v7 )
          goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
  }
LABEL_19:
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 25),
    (char *)&ull + 4);
  v15 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( HIDWORD(ull) )
  {
    *((_BYTE *)v15 + 243) = 0;
    *((_BYTE *)SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() + 241) = 0;
  }
  else
  {
    *((_BYTE *)v15 + 243) = 1;
  }
  v34 = v39[1];
  v36 = v39[3];
  LODWORD(v39[0]) = 5;
  v33 = v39[0];
  v35 = v39[2];
  v37 = v39[4];
  v38 = v40;
  v16 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v18 = &v33;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
    (__int64)v16 + 40,
    &v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
}
