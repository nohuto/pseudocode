/*
 * XREFs of ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1801529DC
 * Callers:
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180152908 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CTracer::StartTracingImpl(OLECHAR *this, LPCCH *a2, __int64 a3, bool *a4)
{
  char v7; // r8
  _BYTE *v8; // r9
  __int64 v9; // rsi
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  const char *v13; // r9
  unsigned int v14; // esi
  Microsoft::Diagnostics::CTracer *v15; // rdx
  _QWORD *bstr; // rsi
  __int64 v17; // rcx
  int v18; // esi
  __int64 result; // rax
  Microsoft::Diagnostics::CTracer *v20; // rdx
  _QWORD *v21; // rsi
  _QWORD *v22; // r14
  __int64 v23; // rcx
  int v24; // esi
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // esi
  int v28; // eax
  unsigned int v29; // esi
  int v30; // eax
  unsigned int v31; // esi
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // esi
  int v36; // eax
  unsigned int v37; // esi
  __int64 v38; // rbx
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-78h] BYREF
  BSTR v43; // [rsp+38h] [rbp-70h] BYREF
  Microsoft::Diagnostics::CTracer *v44; // [rsp+40h] [rbp-68h] BYREF
  char v45; // [rsp+48h] [rbp-60h]
  __int64 v46; // [rsp+50h] [rbp-58h]
  _QWORD v47[4]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v46 = -2LL;
  try
  {
    bstrString = this;
    wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v44, &bstrString);
    *((_BYTE *)this + 65) = v7;
    *v8 = 0;
    v9 = *((_QWORD *)this + 9);
    v10 = this + 40;
    v11 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v12 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v9 + 120LL))(
            v9,
            (char *)this + 80,
            0xFFFFFFFFLL);
    v14 = v12;
    if ( v12 == -984076288 )
    {
      if ( *((_QWORD *)this + 3) < 8uLL )
        v15 = (Microsoft::Diagnostics::CTracer *)this;
      else
        v15 = *(Microsoft::Diagnostics::CTracer **)this;
      bstr = wil::make_bstr(&bstrString, (__int64)v15);
      v17 = *v10;
      *v10 = 0LL;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v18 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_b98b53f3_83ba_4837_8946_e886be8d4003, 0LL, 1LL);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xF8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v18);
        if ( v45 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
        return (unsigned int)v18;
      }
      if ( *((_QWORD *)this + 3) < 8uLL )
        v20 = (Microsoft::Diagnostics::CTracer *)this;
      else
        v20 = *(Microsoft::Diagnostics::CTracer **)this;
      v21 = wil::make_bstr(&bstrString, (__int64)v20);
      v22 = this + 44;
      v23 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = 0LL;
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      v24 = WPRCCreateInstanceUnderInstanceName(*v21, &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4, 0LL, 1LL);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x100,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v24);
        if ( v45 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
        return (unsigned int)v24;
      }
      v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v47, a2[1], 0xFDE9u);
      if ( v25[3] >= 8uLL )
        v25 = (_QWORD *)*v25;
      wil::make_bstr(&v43, (__int64)v25);
      std::wstring::_Tidy_deallocate_only((__int64)v47);
      v26 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v22 + 208LL))(*v22, v43);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x103,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v26);
        if ( v43 )
          SysFreeString(v43);
        if ( v45 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
        return v27;
      }
      v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v10 + 56LL))(*v10, *v22, 0xFFFFFFFFLL);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x104,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v28);
        if ( v43 )
          SysFreeString(v43);
        if ( v45 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
        return v29;
      }
      if ( !*((_BYTE *)this + 66) )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9), *v10);
        v31 = v30;
        if ( v30 < 0 && v30 != -984076287 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v30);
          if ( v43 )
            SysFreeString(v43);
          if ( v45 )
            Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
          return v31;
        }
      }
      if ( !*((_BYTE *)this + 65) && !*((_BYTE *)this + 66) )
        goto LABEL_71;
      bstrString = 0LL;
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, BSTR *))this + 9))(
             *((_QWORD *)this + 9),
             &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
             &bstrString) < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x117,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x80004005LL);
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&bstrString);
        if ( v43 )
          SysFreeString(v43);
        if ( v45 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
        return 2147500037LL;
      }
      v32 = *v10;
      v33 = *(_QWORD *)bstrString;
      if ( *((_BYTE *)this + 65) )
      {
        v34 = (*(__int64 (__fastcall **)(BSTR, __int64))(v33 + 56))(bstrString, v32);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x11A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v34);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&bstrString);
          if ( v43 )
            SysFreeString(v43);
          if ( v45 )
            Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
          return v35;
        }
        goto LABEL_70;
      }
      v36 = (*(__int64 (__fastcall **)(BSTR, __int64))(v33 + 72))(bstrString, v32);
      v37 = v36;
      if ( v36 >= 0 )
      {
LABEL_70:
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&bstrString);
LABEL_71:
        v38 = *((_QWORD *)this + 9);
        v39 = *v10;
        *v10 = 0LL;
        if ( v39 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
        v40 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v38 + 120LL))(v38, v10, 0xFFFFFFFFLL);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x123,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v40);
          if ( v43 )
            SysFreeString(v43);
          if ( v45 )
            Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
          return v41;
        }
        if ( v43 )
          SysFreeString(v43);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v36);
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&bstrString);
      if ( v43 )
        SysFreeString(v43);
      if ( v45 )
        Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
      result = v37;
    }
    else
    {
      if ( v12 >= 0 )
      {
        *a4 = 1;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
      if ( v45 )
        Microsoft::Diagnostics::CTracer::CancelTracing(v44, 0);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x132,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v13);
  }
  return result;
}
