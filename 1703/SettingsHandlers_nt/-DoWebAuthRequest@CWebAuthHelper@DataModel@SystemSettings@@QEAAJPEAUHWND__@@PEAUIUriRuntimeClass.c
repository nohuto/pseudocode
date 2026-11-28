/*
 * XREFs of ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801AC2F8
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801A7BBC (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x1801AC888 (-_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@We.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 a6,
        int a7)
{
  HSTRING_HEADER *v10; // rbx
  int ActivationFactory; // ebx
  HSTRING_HEADER *v12; // rbx
  __int64 v13; // rbx
  const WCHAR *v15; // [rsp+30h] [rbp-49h] BYREF
  const WCHAR *v16; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  __int64 v20; // [rsp+70h] [rbp-9h]

  v18[1] = -2LL;
  v16 = a4;
  v15 = a5;
  v18[0] = 0LL;
  v17 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
                        a3,
                        v10[1].Reserved.Reserved1,
                        v18);
  if ( ActivationFactory >= 0 )
  {
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
                          a3,
                          v12[1].Reserved.Reserved1,
                          &v17);
    if ( ActivationFactory >= 0 )
    {
      v15 = 0LL;
      v20 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
        0x3Cu,
        0x3Bu);
      v13 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      ActivationFactory = RoGetActivationFactory(v13, &GUID_2f149f1a_e673_40b5_bc22_201a6864a37b, &v15);
      if ( ActivationFactory >= 0 )
      {
        v16 = 0LL;
        ActivationFactory = AuthBrokerCreateClientContext(1LL, a2, a6, &v16);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = AuthBrokerSetThreadClientContext(v16);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v15, v18[0], v17, a7 | 1u);
            if ( ActivationFactory < 0 )
              ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v15, v18[0], v17, a7);
            AuthBrokerClearThreadClientContext(v16);
          }
          AuthBrokerFreeClientContext(v16);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return (unsigned int)ActivationFactory;
}
