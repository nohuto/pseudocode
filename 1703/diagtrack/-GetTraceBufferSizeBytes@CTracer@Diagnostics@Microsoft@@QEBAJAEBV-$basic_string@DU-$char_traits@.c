/*
 * XREFs of ?GetTraceBufferSizeBytes@CTracer@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK@Z @ 0x180151DE4
 * Callers:
 *     ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18014630C (-GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AE.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTracer::GetTraceBufferSizeBytes(_QWORD *a1, const CHAR *a2, _DWORD *a3)
{
  _QWORD *bstr; // rbx
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  BSTR bstrString[2]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  try
  {
    *a3 = 0;
    v14 = 0LL;
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    bstr = wil::make_bstr(bstrString, (__int64)a1);
    v14 = 0LL;
    v6 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4, 0LL, 1LL);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    if ( v6 >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v16, a2, 0xFDE9u);
      v9 = v16;
      if ( v16[3] >= 8uLL )
        v9 = (_QWORD *)v16[0];
      v10 = wil::make_bstr(bstrString, (__int64)v9);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 208LL))(v14, *v10);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v11 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 224LL))(v14, a3);
        v13 = v12;
        if ( v12 >= 0 )
        {
          std::wstring::_Tidy_deallocate_only((__int64)v16);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v14);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x25C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v12);
          std::wstring::_Tidy_deallocate_only((__int64)v16);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v14);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x259,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate_only((__int64)v16);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v14);
        result = (unsigned int)v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x255,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v14);
      result = (unsigned int)v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v7);
  }
  return result;
}
