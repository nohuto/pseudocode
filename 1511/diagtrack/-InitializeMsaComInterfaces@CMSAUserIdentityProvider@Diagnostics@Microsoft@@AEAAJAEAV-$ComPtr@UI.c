/*
 * XREFs of ?InitializeMsaComInterfaces@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEAV?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@3@AEAV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@53@AEAV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@53@@Z @ 0x180023E04
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x18002298C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180024058 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800240A4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18002418C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Secur.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  HSTRING v7; // rbx
  int ActivationFactory; // eax
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdi
  HRESULT Instance; // eax
  LPVOID v16; // rsi
  PCWSTR StringRawBuffer; // rax
  int v18; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  int ppv; // [rsp+20h] [rbp-59h]
  int ppva; // [rsp+20h] [rbp-59h]
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-49h] BYREF
  __int64 v26; // [rsp+38h] [rbp-41h] BYREF
  LPVOID v27[2]; // [rsp+40h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+68h] [rbp-11h]
  _BYTE v30[32]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v27[1] = (LPVOID)-2LL;
  string = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v7 = string;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  ActivationFactory = RoGetActivationFactory(v7, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, a2);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)ActivationFactory,
      ppv);
    return (unsigned int)v9;
  }
  v26 = 0LL;
  v10 = *a2;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &hstringHeader,
          &Microsoft::Diagnostics::CMSAUserIdentityProvider::k_msaConsumerAuthority);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          v30,
          &Microsoft::Diagnostics::CMSAUserIdentityProvider::k_msaWebAccountProviderId);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 96LL))(
          v10,
          *(_QWORD *)(v12 + 24),
          *(_QWORD *)(v11 + 24),
          &v26);
  v9 = v13;
  if ( v13 < 0 )
  {
    v20 = (unsigned int)v13;
    v21 = 759LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)v20,
      ppv);
    goto LABEL_11;
  }
  v14 = v26;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a3);
  v9 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>(v14);
  if ( v9 < 0 || (v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, a3), v9 < 0) )
  {
    v20 = (unsigned int)v9;
    v21 = 760LL;
    goto LABEL_21;
  }
  if ( !*a3 )
  {
    v9 = -2147023692;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2F9,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)0x800704B4LL,
      ppv);
    goto LABEL_11;
  }
  v27[0] = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v27);
  Instance = CoCreateInstance(&CLSID_RuntimeBroker, 0LL, 0x110004u, &GUID_6040ec14_6557_41f9_a3f7_b1cab7b42120, v27);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x300,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)Instance,
      ppva);
    goto LABEL_10;
  }
  v25 = 0LL;
  v16 = v27[0];
  string = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
    0x41u,
    0x40u);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v18 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16 + 56LL))(
          v16,
          StringRawBuffer,
          &IID_IInspectable,
          &v25);
  v9 = v18;
  if ( v18 < 0 )
  {
    v22 = 776LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)v18,
      ppva);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a4);
  v18 = (**v25)(v25, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, a4);
  v9 = v18;
  if ( v18 < 0 )
  {
    v22 = 778LL;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  v9 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v27);
LABEL_11:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  return (unsigned int)v9;
}
