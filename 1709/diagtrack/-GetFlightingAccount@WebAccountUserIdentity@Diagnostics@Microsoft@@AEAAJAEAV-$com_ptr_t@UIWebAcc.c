/*
 * XREFs of ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180185D80
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801857DC (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UIWebAccount2@C.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1801859EC (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UIWebAccount2@C.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18007D1B4 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@@Z @ 0x180184878 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??$try_query_to@UIWebAccount2@Credentials@Security@Windows@@@?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIWebAccount2@Credentials@Security@Windows@@@Z @ 0x180185000 (--$try_query_to@UIWebAccount2@Credentials@Security@Windows@@@-$com_ptr_t@UIWebAccount@Credential.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(__int64 a1, __int64 *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  HRESULT v12; // eax
  unsigned __int32 v13; // edi
  __int64 v14; // r15
  const WCHAR *v15; // r14
  UINT32 v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rcx
  const char *v24; // r9
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-80h] BYREF
  __int64 v27; // [rsp+40h] [rbp-78h] BYREF
  int v28[2]; // [rsp+48h] [rbp-70h] BYREF
  HSTRING string[2]; // [rsp+50h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-58h] BYREF
  __int64 v31; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  try
  {
    ppv = 0LL;
    v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)v4);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      return v5;
    }
    pv = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 176LL))(ppv, &pv);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)v8);
      if ( pv )
        CoTaskMemFree(pv);
LABEL_33:
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      return v9;
    }
    string[0] = 0LL;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)pv + v11) );
    v12 = WindowsCreateString((PCNZWCH)pv, v11, string);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v27 = 0LL;
      v14 = *(_QWORD *)(a1 + 8);
      v31 = 0LL;
      v15 = (const WCHAR *)pv;
      do
        ++v10;
      while ( *((_WORD *)pv + v10) );
      if ( v10 > 0xFFFFFFFF )
      {
        RaiseException(v10 > 0xFFFFFFFF ? 0x80070216 : 0, 1u, 0, 0LL);
        __debugbreak();
      }
      v16 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v10);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v15, v16, v10);
      v17 = v27;
      v27 = 0LL;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v14 + 80LL))(
              v14,
              *(_QWORD *)(a1 + 24),
              v31,
              &v27);
      v9 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)(unsigned int)v18);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v27);
        if ( string[0] )
          WindowsDeleteString(string[0]);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_33;
      }
      *(_QWORD *)v28 = 0LL;
      Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Credentials::WebAccount *,Windows::Security::Credentials::IWebAccount *>(
        v27,
        v19,
        v20,
        v21,
        (__int64)v28);
      v9 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xBF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)(unsigned int)v22);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v28);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v27);
        if ( string[0] )
          WindowsDeleteString(string[0]);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_33;
      }
      if ( *(_QWORD *)v28 )
      {
        v23 = *a2;
        *a2 = 0LL;
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::try_query_to<Windows::Security::Credentials::IWebAccount2>(
                v28,
                (__int64)a2) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            194LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
            v24);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v28);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v27);
        if ( string[0] )
          WindowsDeleteString(string[0]);
        if ( pv )
          CoTaskMemFree(pv);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)0x80070525LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v28);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v27);
        if ( string[0] )
          WindowsDeleteString(string[0]);
        if ( pv )
          CoTaskMemFree(pv);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
        result = 2147943717LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)v12);
      if ( string[0] )
        WindowsDeleteString(string[0]);
      if ( pv )
        CoTaskMemFree(pv);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&ppv);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v6);
  }
  return result;
}
