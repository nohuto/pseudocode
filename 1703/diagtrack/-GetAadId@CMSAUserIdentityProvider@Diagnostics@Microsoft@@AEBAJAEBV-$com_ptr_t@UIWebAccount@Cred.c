/*
 * XREFs of ?GetAadId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003C490
 * Callers:
 *     ?GetFlightingAadId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV?$com_ptr_t@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003CDCC (-GetFlightingAadId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV-$com_ptr_t@UITokenB.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180015D1C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$query@UIWebAccount2@Credentials@Security@Windows@@@?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x18006FB68 (--$query@UIWebAccount2@Credentials@Security@Windows@@@-$com_ptr_t@UIWebAccount@Credentials@Secur.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetAadId(__int64 a1, __int64 a2, void *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rbx
  HSTRING v10; // rsi
  unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rdi
  unsigned __int16 *v16; // rax
  int v17[2]; // [rsp+20h] [rbp-98h] BYREF
  HSTRING string; // [rsp+28h] [rbp-90h] BYREF
  HSTRING v19; // [rsp+30h] [rbp-88h] BYREF
  __int64 v20[2]; // [rsp+38h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-70h] BYREF
  __int64 v22; // [rsp+60h] [rbp-58h]
  _BYTE Src[48]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20[1] = -2LL;
  try
  {
    wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::query<Windows::Security::Credentials::IWebAccount2>(
      a2,
      v20);
    *(_QWORD *)v17 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20[0] + 56LL))(v20[0], v17);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5FA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v4,
        v17[0]);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v17);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v20);
      result = v5;
    }
    else
    {
      string = 0LL;
      v6 = *(_QWORD *)v17;
      v22 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"OID", 4u, 3u);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, v22, &string) == -2147483637 )
      {
        if ( string )
          WindowsDeleteString(string);
LABEL_6:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v17);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v20);
        return 2147943568LL;
      }
      v19 = 0LL;
      v9 = *(_QWORD *)v17;
      v22 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TenantId", 9u, 8u);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v19,
        0LL);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, v22, &v19) == -2147483637 )
      {
        if ( v19 )
          WindowsDeleteString(v19);
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_6;
      }
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
      v10 = v19;
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( StringRawBuffer[v13] );
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)Src,
                   StringRawBuffer,
                   v13);
      v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"/", 1uLL);
      v16 = (unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0LL);
      do
        ++v12;
      while ( v16[v12] );
      Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v16, v12);
      std::wstring::operator=(a3, Src);
      std::wstring::_Tidy_deallocate_only(Src);
      if ( v19 )
        WindowsDeleteString(v19);
      if ( string )
        WindowsDeleteString(string);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)v17);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v20);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x614,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                           v7);
  }
  return result;
}
