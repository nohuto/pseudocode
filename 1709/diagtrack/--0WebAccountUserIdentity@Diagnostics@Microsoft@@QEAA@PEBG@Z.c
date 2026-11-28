/*
 * XREFs of ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x180185184
 * Callers:
 *     ??$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180182CCC (--$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VAadO.c)
 *     ??$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180182D40 (--$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr.c)
 *     ??$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180182DB4 (--$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VMs.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180078DCC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@@Z @ 0x180184C3C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 */

// Hidden C++ exception states: #wind=10
WCHAR *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(WCHAR *this, const WCHAR *a2)
{
  __int64 *v3; // r14
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rcx
  int ActivationFactory; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  HSTRING_HEADER *v12; // r14
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int64 v20; // [rsp+38h] [rbp-39h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v22[3]; // [rsp+48h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  __int64 v24; // [rsp+78h] [rbp+7h]
  HSTRING_HEADER v25; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22[1] = (const WCHAR *)-2LL;
  v22[2] = this;
  v22[0] = a2;
  *(_QWORD *)this = &Microsoft::Diagnostics::WebAccountUserIdentity::`vftable';
  v3 = (__int64 *)(this + 4);
  *((_QWORD *)this + 1) = 0LL;
  v4 = (__int64 *)(this + 8);
  *((_QWORD *)this + 2) = 0LL;
  v5 = (__int64 *)(this + 12);
  *((_QWORD *)this + 3) = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v6 = *v3;
  *v3 = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  ActivationFactory = RoGetActivationFactory(v24, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, v3);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      20LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)ActivationFactory);
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
    0x41u,
    0x40u);
  v21 = 0LL;
  v8 = RoGetActivationFactory(v24, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v21);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      26LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)v8);
  v9 = *v4;
  *v4 = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v10 = (**v21)(v21, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, v4);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5629LL,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v20 = 0LL;
  v11 = *v3;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, v22);
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"https://login.microsoft.com",
    0x1Cu,
    0x1Bu);
  v20 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v11 + 96LL))(
          v11,
          v24,
          v12[1].Reserved.Reserved1,
          &v20);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      33LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)v13);
  v17 = *v5;
  *v5 = 0LL;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider *>(
    v20,
    v14,
    v15,
    v16,
    (__int64)v5);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      41LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)v18);
    __debugbreak();
  }
  if ( !*v5 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943604LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      42LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)0x800704B4LL);
  }
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v21);
  return this;
}
