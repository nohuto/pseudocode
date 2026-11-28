/*
 * XREFs of ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK@Z @ 0x18010F434
 * Callers:
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18010BD88 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEA.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180111214 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes(_QWORD *a1, __int64 *a2, _DWORD *a3)
{
  _QWORD *bstr; // rbx
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  BSTR bstrString[2]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  try
  {
    *a3 = 0;
    v15 = 0LL;
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    bstr = (_QWORD *)wil::make_bstr(bstrString, a1);
    v15 = 0LL;
    v6 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
           0LL,
           1LL,
           &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
           &v15);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    if ( v6 >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v17, a2, 0xFDE9u);
      v9 = v15;
      v10 = v17;
      if ( v17[3] >= 8uLL )
        v10 = (_QWORD *)v17[0];
      v11 = (_QWORD *)wil::make_bstr(bstrString, v10);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 208LL))(v9, *v11);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v12 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 224LL))(v15, a3);
        v14 = v13;
        if ( v13 >= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v17);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v15);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x26F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate((__int64)v17);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v15);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x26C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate((__int64)v17);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v15);
        result = (unsigned int)v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x268,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v15);
      result = (unsigned int)v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x272,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v7);
  }
  return result;
}
