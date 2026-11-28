/*
 * XREFs of ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1800FB420
 * Callers:
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1800FB30C (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180005880 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014C84 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FBBA8 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTracer::StartTracingImpl(
        OLECHAR *this,
        const struct Microsoft::Diagnostics::WprDecodedTraceProfile *a2,
        __int64 a3,
        bool *a4)
{
  char v7; // r8
  _BYTE *v8; // r9
  _QWORD *v9; // r12
  __int64 v10; // rsi
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  int v13; // eax
  const char *v14; // r9
  unsigned int v15; // esi
  Microsoft::Diagnostics::CTracer *v16; // rdx
  _QWORD *bstr; // rsi
  __int64 v18; // rcx
  int v19; // esi
  __int64 result; // rax
  Microsoft::Diagnostics::CTracer *v21; // rdx
  _QWORD *v22; // rsi
  _QWORD *v23; // r14
  __int64 v24; // rcx
  int v25; // esi
  int v26; // eax
  unsigned int v27; // esi
  int v28; // eax
  unsigned int v29; // esi
  int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // esi
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // rbx
  __int64 v36; // rcx
  int v37; // eax
  unsigned int v38; // ebx
  _QWORD *v39; // [rsp+38h] [rbp-50h] BYREF
  char v40; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  BSTR v42; // [rsp+90h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    v42 = this;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v39, &v42);
    *((_BYTE *)this + 65) = v7;
    *v8 = 0;
    v9 = this + 36;
    v10 = *((_QWORD *)this + 9);
    v11 = this + 40;
    v12 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v10 + 120LL))(v10, (char *)this + 80, 1LL);
    v15 = v13;
    if ( v13 == -984076288 )
    {
      if ( *((_QWORD *)this + 3) < 8uLL )
        v16 = (Microsoft::Diagnostics::CTracer *)this;
      else
        v16 = *(Microsoft::Diagnostics::CTracer **)this;
      bstr = wil::make_bstr(&bstrString, (__int64)v16);
      v18 = *v11;
      *v11 = 0LL;
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      v19 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_b98b53f3_83ba_4837_8946_e886be8d4003, 0LL, 1LL);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v19);
        if ( v40 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
        return (unsigned int)v19;
      }
      if ( *((_QWORD *)this + 3) < 8uLL )
        v21 = (Microsoft::Diagnostics::CTracer *)this;
      else
        v21 = *(Microsoft::Diagnostics::CTracer **)this;
      v22 = wil::make_bstr(&bstrString, (__int64)v21);
      v23 = this + 44;
      v24 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = 0LL;
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      v25 = WPRCCreateInstanceUnderInstanceName(*v22, &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4, 0LL, 1LL);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v25);
        if ( v40 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
        return (unsigned int)v25;
      }
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        a2 = *(const struct Microsoft::Diagnostics::WprDecodedTraceProfile **)a2;
      wil::make_bstr(&v42, (__int64)a2);
      v26 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v23 + 208LL))(*v23, v42);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v26);
        if ( v42 )
          SysFreeString(v42);
        if ( v40 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
        return v27;
      }
      v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v11 + 56LL))(*v11, *v23, 0xFFFFFFFFLL);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v28);
        if ( v42 )
          SysFreeString(v42);
        if ( v40 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
        return v29;
      }
      v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 72LL))(*v9, *v11);
      v32 = v30;
      if ( v30 < 0 && v30 != -984076287 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v30);
        if ( v42 )
          SysFreeString(v42);
        if ( v40 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
        return v32;
      }
      if ( *((_BYTE *)this + 65) )
      {
        bstrString = 0LL;
        if ( !(unsigned __int8)wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to(
                                 this + 36,
                                 v31,
                                 &bstrString) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xED,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)0x80004005LL);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&bstrString);
          if ( v42 )
            SysFreeString(v42);
          if ( v40 )
            Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
          return 2147500037LL;
        }
        v33 = (*(__int64 (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)bstrString + 56LL))(bstrString, *v11);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v33);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&bstrString);
          if ( v42 )
            SysFreeString(v42);
          if ( v40 )
            Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
          return v34;
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&bstrString);
      }
      v35 = *v9;
      v36 = *v11;
      *v11 = 0LL;
      if ( v36 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      v37 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v35 + 120LL))(v35, v11, 0xFFFFFFFFLL);
      v38 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v37);
        if ( v42 )
          SysFreeString(v42);
        if ( v40 )
          Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
        return v38;
      }
      if ( v42 )
        SysFreeString(v42);
      return 0LL;
    }
    if ( v13 >= 0 )
    {
      *a4 = 1;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v13);
    if ( v40 )
      Microsoft::Diagnostics::CTracer::CancelTracing(v39, 0);
    result = v15;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x101,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v14);
  }
  return result;
}
