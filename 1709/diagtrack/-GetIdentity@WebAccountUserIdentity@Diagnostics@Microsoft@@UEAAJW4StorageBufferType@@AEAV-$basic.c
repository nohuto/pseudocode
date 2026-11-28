/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x180186230
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FB60 (--0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070460 (--1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801857DC (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UIWebAccount2@C.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1801859EC (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UIWebAccount2@C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        __int64 a1,
        char a2,
        __int64 a3,
        _OWORD *a4,
        _BYTE *a5)
{
  __int64 *AccountById; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  bool v12; // zf
  const char *v13; // r9
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // ebx
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // [rsp+30h] [rbp-88h] BYREF
  HSTRING string; // [rsp+38h] [rbp-80h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-78h] BYREF
  __int64 v24[2]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+58h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v24[1] = -2LL;
  try
  {
    Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling(&v23);
    v21 = 0LL;
    if ( *(_QWORD *)(a3 + 16) )
    {
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(a1, v24, a3, a5);
    }
    else
    {
      *a5 = 1;
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(a1, v24);
    }
    v10 = *AccountById;
    *AccountById = 0LL;
    v11 = v21;
    v12 = v21 == 0;
    v21 = v10;
    if ( !v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v24);
    if ( v21 )
    {
      string = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL))(v21, &string);
      v16 = v15;
      if ( v15 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v18 = -1LL;
        do
          ++v18;
        while ( StringRawBuffer[v18] );
        std::wstring::assign((char *)a3, StringRawBuffer, v18);
        LOBYTE(v19) = a2;
        v20 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *, __int64))(*(_QWORD *)a1 + 16LL))(
                a1,
                v25,
                &v21,
                v19);
        std::wstring::operator=(a4, v20);
        std::wstring::_Tidy_deallocate((__int64)v25);
        if ( string )
          WindowsDeleteString(string);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
        Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v23);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x57,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)(unsigned int)v15);
        if ( string )
          WindowsDeleteString(string);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
        Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v23);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)0x80070525LL);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v21);
      Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling((Microsoft::Diagnostics::AutoComCustomMarshalling *)&v23);
      result = 2147943717LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v13);
  }
  return result;
}
