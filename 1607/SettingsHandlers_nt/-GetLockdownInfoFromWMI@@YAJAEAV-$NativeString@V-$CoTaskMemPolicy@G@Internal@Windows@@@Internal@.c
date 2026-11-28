/*
 * XREFs of ?GetLockdownInfoFromWMI@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1801D7488
 * Callers:
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D7C28 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D8AB4 (-InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConnectWMIEmbeddedNamespace@@YAJPEAPEAUIWbemServices@@@Z @ 0x1801D6C98 (-ConnectWMIEmbeddedNamespace@@YAJPEAPEAUIWbemServices@@@Z.c)
 *     ?GetFirstLockdownObjectFromWMI@@YAJPEAUIWbemServices@@PEAPEAUIWbemClassObject@@@Z @ 0x1801D7334 (-GetFirstLockdownObjectFromWMI@@YAJPEAUIWbemServices@@PEAPEAUIWbemClassObject@@@Z.c)
 */

__int64 __fastcall GetLockdownInfoFromWMI(__int64 a1, __int64 a2)
{
  int FirstLockdownObjectFromWMI; // edi
  struct IWbemClassObject *v5; // rbx
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF
  struct IWbemClassObject *v8; // [rsp+A0h] [rbp+40h] BYREF
  struct IWbemServices *v9; // [rsp+A8h] [rbp+48h] BYREF

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a1,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a2,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  FirstLockdownObjectFromWMI = ConnectWMIEmbeddedNamespace((IUnknown **)&v9);
  if ( FirstLockdownObjectFromWMI >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    FirstLockdownObjectFromWMI = GetFirstLockdownObjectFromWMI(v9, &v8);
    if ( FirstLockdownObjectFromWMI >= 0 )
    {
      v5 = v8;
      if ( v8 )
      {
        if ( ((int (__fastcall *)(struct IWbemClassObject *, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))v8->lpVtbl->Get)(
               v8,
               L"UserSID",
               0LL,
               &pvarg,
               0LL,
               0LL) >= 0 )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            a1,
            pvarg.pcVal,
            0xFFFFFFFFFFFFFFFFuLL);
        VariantClear(&pvarg);
        VariantClear(&pvarg);
        FirstLockdownObjectFromWMI = ((__int64 (__fastcall *)(struct IWbemClassObject *, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))v5->lpVtbl->Get)(
                                       v5,
                                       L"AppUserModelId",
                                       0LL,
                                       &pvarg,
                                       0LL,
                                       0LL);
        if ( FirstLockdownObjectFromWMI >= 0 )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            a2,
            pvarg.pcVal,
            0xFFFFFFFFFFFFFFFFuLL);
        VariantClear(&pvarg);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)FirstLockdownObjectFromWMI;
}
