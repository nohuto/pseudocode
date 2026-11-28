/*
 * XREFs of ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@0@Z @ 0x1801854D8
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180185A64 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV-$com_ptr_t@UIWebAccou.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rsi
  int v8; // eax
  HRESULT v9; // eax
  bool v10; // bl
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rsi
  HSTRING v16; // rdi
  DWORD LastError; // ebx
  int v18; // eax
  HRESULT v19; // eax
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  HSTRING v22; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string1[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 result; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string2; // [rsp+98h] [rbp+48h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+58h] BYREF

  result = a1;
  string1[1] = (HSTRING)-2LL;
  string = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2;
  string1[0] = 0LL;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(*v5)[6])(v5, string1);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      287LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3;
  string = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(*v7)[6])(v7, &string);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      288LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  LODWORD(result) = 0;
  v9 = WindowsCompareStringOrdinal(string1[0], string, (INT32 *)&result);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      291LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  if ( (_DWORD)result )
  {
    v10 = 0;
  }
  else
  {
    v28 = 0LL;
    v23 = 0LL;
    v11 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2)(
            *a2,
            &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
            &v23);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        5629LL,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v11);
      __debugbreak();
    }
    v12 = v28;
    v28 = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(
            *a3,
            &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
            &v28);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        5629LL,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v13);
    string2 = 0LL;
    v22 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 56LL))(v23, &v22);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        302LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)v14);
      __debugbreak();
    }
    v15 = v28;
    v16 = string2;
    if ( string2 )
    {
      LastError = GetLastError();
      WindowsDeleteString(v16);
      SetLastError(LastError);
    }
    string2 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 56LL))(v15, &string2);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        303LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)v18);
      __debugbreak();
    }
    v19 = WindowsCompareStringOrdinal(v22, string2, (INT32 *)&result);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        305LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)v19);
      __debugbreak();
    }
    v10 = (_DWORD)result == 0;
    if ( string2 )
      WindowsDeleteString(string2);
    if ( v22 )
      WindowsDeleteString(v22);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v28);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v23);
  }
  if ( string )
    WindowsDeleteString(string);
  if ( string1[0] )
    WindowsDeleteString(string1[0]);
  return v10;
}
