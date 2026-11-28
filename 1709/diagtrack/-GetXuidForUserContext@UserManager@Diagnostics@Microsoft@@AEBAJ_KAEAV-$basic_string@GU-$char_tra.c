/*
 * XREFs of ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007114C
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007062C (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatchdog@12@@Z @ 0x180053274 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatch.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053330 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@@Z @ 0x18006E450 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ??$try_query_to@UIPropertyValue@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18006F934 (--$try_query_to@UIPropertyValue@Foundation@Windows@@@-$com_ptr_t@UIInspectable@@Uerr_exception_p.c)
 *     ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x18006F95C (--$try_query_to@UISignInStateManager@Internal@System@Windows@@@-$com_ptr_t@UIUserManagerStatics@.c)
 *     ??0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FB60 (--0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070460 (--1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x180070A04 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetXuidForUserContext(__int64 a1, __int64 a2, char *a3)
{
  __int64 v4; // rcx
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v15; // r8
  int v16; // eax
  char *v17; // rcx
  LSTATUS GamerAccountXuidForImpersonatedUser; // eax
  void *v19; // rdx
  const char *v20; // r9
  wil::details *v21; // rbx
  unsigned __int64 v22; // r8
  void *v23; // rdx
  const char *v24; // r9
  const WCHAR *v25; // rax
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  __int64 v29; // [rsp+38h] [rbp-89h] BYREF
  char *v30; // [rsp+40h] [rbp-81h] BYREF
  wil::details *v31; // [rsp+48h] [rbp-79h] BYREF
  HSTRING string; // [rsp+50h] [rbp-71h] BYREF
  __int64 v33; // [rsp+58h] [rbp-69h] BYREF
  int v34[2]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v35; // [rsp+68h] [rbp-59h] BYREF
  __int64 v36; // [rsp+70h] [rbp-51h] BYREF
  __int64 v37; // [rsp+78h] [rbp-49h] BYREF
  LPVOID v38[2]; // [rsp+80h] [rbp-41h] BYREF
  HSTRING_HEADER v39; // [rsp+90h] [rbp-31h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v42; // [rsp+D0h] [rbp+Fh]
  __int64 *v43; // [rsp+D8h] [rbp+17h]
  __int64 v44; // [rsp+E0h] [rbp+1Fh]
  _BYTE v45[16]; // [rsp+E8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v38[1] = (LPVOID)-2LL;
  v37 = a2;
  std::wstring::assign(a3, &word_1801BC754, 0LL);
  Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling(v38);
  v30 = 0LL;
  if ( (unsigned int)XblaIsConsole(v4) )
  {
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.UserManager",
      0x24u,
      0x23u);
    v30 = 0LL;
    ActivationFactory = RoGetActivationFactory(v42, &GUID_252e7f79_acfa_4ea2_9a7e_fa27a8a4d3d9, &v30);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_22:
      v42 = 0LL;
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v30);
      goto LABEL_52;
    }
    v31 = 0LL;
    if ( !wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
            &v30,
            (__int64)&v31) )
    {
      v6 = -2147467262;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)0x80004002LL);
LABEL_21:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
      goto LABEL_22;
    }
    v36 = 0LL;
    v7 = (*(__int64 (__fastcall **)(wil::details *, __int64, __int64 *))(*(_QWORD *)v31 + 160LL))(v31, v37, &v36);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_20:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v36);
      goto LABEL_21;
    }
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v39, L"XboxUserId", 0xBu, 0xAu);
    v35 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36 + 72LL))(v36, v40, &v35);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1CD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v35);
      v40 = 0LL;
      goto LABEL_20;
    }
    *(_QWORD *)v34 = 0LL;
    Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<IInspectable *,IInspectable *>(
      v35,
      v9,
      v10,
      v11,
      (__int64)v34);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_18:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v34);
      goto LABEL_19;
    }
    v33 = 0LL;
    if ( !wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::Foundation::IPropertyValue>(
            v34,
            (__int64)&v33) )
    {
      v6 = -2147467262;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)0x80004002LL);
LABEL_17:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v33);
      goto LABEL_18;
    }
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 152LL))(v33, &string);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1DB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v13);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_17;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v15 = -1LL;
    do
      ++v15;
    while ( StringRawBuffer[v15] );
    std::wstring::append((const void **)a3, StringRawBuffer, v15);
    if ( string )
      WindowsDeleteString(string);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v33);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v34);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v35);
    v40 = 0LL;
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v36);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v31);
    v42 = 0LL;
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v30);
    goto LABEL_48;
  }
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&v29);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&v30,
    0LL);
  v16 = UMgrQueryUserToken(v37, &v30);
  v6 = v16;
  if ( v16 >= 0 )
  {
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v29);
    v17 = v30;
    if ( (unsigned __int64)(v30 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( ImpersonateLoggedOnUser(v30) )
      {
        BYTE1(v29) = 1;
        v31 = 0LL;
        GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser((unsigned __int16 **)&v31);
        v6 = GamerAccountXuidForImpersonatedUser;
        if ( GamerAccountXuidForImpersonatedUser < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)GamerAccountXuidForImpersonatedUser);
          if ( v31 )
            wil::details::FreeProcessHeap(v31, v19);
          if ( !RevertToSelf() )
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x1F0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              v20);
          goto LABEL_37;
        }
        v21 = v31;
        v22 = -1LL;
        do
          ++v22;
        while ( *((_WORD *)v31 + v22) );
        std::wstring::assign(a3, v31, v22);
        if ( v21 )
          wil::details::FreeProcessHeap(v21, v23);
        if ( !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x1F0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            v24);
          __debugbreak();
        }
      }
      v17 = v30;
    }
    if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v17);
LABEL_48:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x900uLL) )
    {
      v43 = &v37;
      v44 = 8LL;
      v25 = (const WCHAR *)std::wstring::c_str(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v25);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFCA4, v26, v27, 4u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
    }
    v6 = 0;
    goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1E5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    (const char *)(unsigned int)v16);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v29);
LABEL_37:
  if ( (unsigned __int64)(v30 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v30);
LABEL_52:
  Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)v38);
  return v6;
}
