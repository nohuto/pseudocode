/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800AB344
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800A96E4 (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18007318C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180090E54 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180090E98 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180091514 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authe.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9850 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A98E0 (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AA000 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Wind.c)
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800AA554 (-ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebToke.c)
 *     ?GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800AAB6C (-GetDefaultMsa@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  STRSAFE_LPWSTR *v3; // rax
  int v5; // esi
  const unsigned __int16 **v7; // r13
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 v10; // rsi
  HSTRING_HEADER *v11; // rdi
  HSTRING_HEADER *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  char *StringRawBuffer; // rax
  int v19; // eax
  __int64 v20; // rdx
  char *v21; // rax
  int DefaultMsa; // eax
  HSTRING v23; // rbx
  __int64 v24; // rsi
  int v25; // eax
  __int64 v26; // rsi
  HRESULT v27; // edx
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rsi
  int ActivationFactory; // eax
  int v32; // eax
  __int64 v33; // r15
  HSTRING_HEADER *v34; // r14
  HSTRING_HEADER *v35; // rsi
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdi
  int v39; // eax
  HRESULT v40; // edx
  __int64 v41; // r8
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rdi
  SystemSettings::CDPDataModel::MsaIdentityProvider *v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  char *v48; // rax
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v49; // rcx
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v50; // rcx
  const unsigned __int16 *v51; // r8
  GUID *v52; // [rsp+20h] [rbp-E0h]
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v53; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v55)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v62; // [rsp+88h] [rbp-78h] BYREF
  __int64 v63; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v64; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v66; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *Reserved1; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-48h]
  unsigned __int16 **v69; // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v72; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v73; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v74; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v75; // [rsp+110h] [rbp+10h] BYREF
  __int64 v76; // [rsp+128h] [rbp+28h]
  HSTRING_HEADER v77; // [rsp+130h] [rbp+30h] BYREF
  __int64 v78; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v70 = -2LL;
  v3 = a3;
  v69 = a3;
  v68 = a2;
  if ( !a3 )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)0x80004003LL);
    return (unsigned int)v5;
  }
  *a3 = 0LL;
  v7 = (const unsigned __int16 **)((char *)this + 16);
  v8 = -1LL;
  if ( !*((_QWORD *)this + 2) )
  {
    v55 = 0LL;
    v72 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
      0x46u,
      0x45u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           v72,
           (__int64 *)&v55);
    v5 = v9;
    v72 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x32,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v9);
LABEL_89:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      return (unsigned int)v5;
    }
    v61 = 0LL;
    v10 = (__int64)v55;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v73, (const WCHAR **)off_1802D4E08);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1802D4E00);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    v13 = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v10 + 96LL))(
            v10,
            v12[1].Reserved.Reserved1,
            v11[1].Reserved.Reserved1,
            &v61);
    v5 = v13;
    v72 = 0LL;
    v74 = 0LL;
    if ( v13 < 0 )
    {
      v14 = 56LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v13);
LABEL_88:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_89;
    }
    v15 = (_QWORD *)((char *)this + 8);
    v13 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v61,
            (__int64 *)this + 1);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 60LL;
      goto LABEL_11;
    }
    if ( !*v15 )
    {
      v5 = -2147023692;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)0x800704B4LL);
      goto LABEL_88;
    }
    string = 0LL;
    v16 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*v15 + 48LL))(*v15, &string);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 66LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v16);
LABEL_86:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_88;
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 40,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 69LL;
      goto LABEL_18;
    }
    v64 = 0LL;
    v63 = 0LL;
    v19 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
            (_QWORD *)this + 1,
            &v63);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 74LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_84;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v63 + 56LL))(v63, &v64);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 77LL;
      goto LABEL_27;
    }
    v21 = (char *)WindowsGetStringRawBuffer(v64, 0LL);
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 64,
            v21,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 80LL;
      goto LABEL_27;
    }
    v72 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
      0x41u,
      0x40u);
    v19 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
            v72,
            (__int64 *)this);
    v5 = v19;
    v72 = 0LL;
    if ( v19 < 0 )
    {
      v20 = 84LL;
      goto LABEL_27;
    }
    memset(&v73, 0, sizeof(v73));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    *(_QWORD *)&v73.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&v73.Reserved.Reserved2[16] = -1LL;
    DefaultMsa = SystemSettings::CDPDataModel::MsaIdentityProvider::GetDefaultMsa(this, (unsigned __int16 **)&v73);
    v5 = DefaultMsa;
    if ( DefaultMsa < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x59,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)DefaultMsa);
LABEL_83:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
LABEL_84:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      if ( v64 )
        WindowsDeleteString(v64);
      goto LABEL_86;
    }
    v23 = 0LL;
    v66 = 0LL;
    if ( v73.Reserved.Reserved1 )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&v66, (const WCHAR *)v73.Reserved.Reserved1);
      v23 = v66;
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_81;
    }
    v60 = 0LL;
    v24 = (__int64)v55;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v24 + 80LL))(v24, *v15, v23, &v60);
    v5 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x62,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v25);
LABEL_80:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
LABEL_81:
      if ( v23 )
        WindowsDeleteString(v23);
      goto LABEL_83;
    }
    v54 = 0LL;
    v26 = v60;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v29 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccount *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccount *>>(
            v26,
            v27,
            v28);
    if ( v29 >= 0 )
      v29 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 64LL))(v26, &v54);
    v5 = -2147023579;
    if ( v29 == -2147023579 || !v54 )
    {
LABEL_79:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_80;
    }
    v59 = 0LL;
    v72 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
      0x39u,
      0x38u);
    v30 = v72;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    ActivationFactory = RoGetActivationFactory(v30, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v59);
    v5 = ActivationFactory;
    v72 = 0LL;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_78:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
      goto LABEL_79;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&hstringHeader,
            (size_t *)L"service::%s::%s",
            *((_QWORD *)this + 11),
            L"MBI_SSL");
    v5 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x72,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v32);
LABEL_77:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_78;
    }
    v58 = 0LL;
    Reserved1 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    v33 = v59;
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, (const WCHAR **)&off_1802D4E10);
    v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, &Reserved1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v33 + 56LL))(
            v33,
            *v15,
            v35[1].Reserved.Reserved1,
            v34[1].Reserved.Reserved1,
            0,
            &v58);
    v5 = v36;
    v76 = 0LL;
    v78 = 0LL;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x7C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v36);
LABEL_76:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      goto LABEL_77;
    }
    v57 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    v37 = (**v55)(v55, &GUID_f4b8e804_811e_4436_b69c_44cb67b72084, &v57);
    v5 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x80,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v37);
LABEL_75:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      goto LABEL_76;
    }
    v56 = 0LL;
    v53 = 0LL;
    v38 = v57;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    v52 = &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9;
    v39 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v38 + 56LL))(v38, v68, v58, v54);
    v5 = v39;
    if ( v39 < 0 )
    {
      v42 = (unsigned int)v39;
      v43 = 133LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v43,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v42);
LABEL_72:
      v50 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v50 + 16LL))(v50);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      goto LABEL_75;
    }
    v44 = v56;
    v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
           v56,
           v40,
           v41);
    if ( v5 < 0
      || (v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult **))(*(_QWORD *)v44 + 64LL))(
                 v44,
                 &v53),
          v5 < 0) )
    {
      v42 = (unsigned int)v5;
      v43 = 136LL;
      goto LABEL_71;
    }
    v62 = 0LL;
    v46 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v45, v53, &v62);
    v5 = v46;
    if ( v46 < 0 )
    {
      v47 = 141LL;
      goto LABEL_57;
    }
    v48 = (char *)WindowsGetStringRawBuffer(v62, 0LL);
    v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v7,
            v48,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v46;
    if ( v46 < 0 )
    {
      v47 = 144LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v47,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v46);
      if ( v62 )
        WindowsDeleteString(v62);
      goto LABEL_72;
    }
    if ( v62 )
      WindowsDeleteString(v62);
    v49 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v49 + 16LL))(v49);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    if ( v23 )
      WindowsDeleteString(v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    if ( v64 )
      WindowsDeleteString(v64);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    v3 = v69;
  }
  v51 = *v7;
  do
    ++v8;
  while ( v51[v8] );
  return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)this, a2, v51, v8, (__int64)v52, v3);
}
