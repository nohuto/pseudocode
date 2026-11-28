/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110964
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110834 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180111214 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl(OLECHAR *this, __int64 **a2, char a3, bool *a4)
{
  __int64 v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // esi
  OLECHAR *v13; // rdx
  _QWORD *bstr; // rsi
  __int64 v15; // rdx
  int v16; // esi
  __int64 result; // rax
  OLECHAR *v18; // rdx
  _QWORD *v19; // rsi
  _QWORD *v20; // r14
  __int64 v21; // rcx
  int v22; // esi
  _QWORD *v23; // rax
  int v24; // eax
  unsigned int v25; // esi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rsi
  __int64 v34; // rcx
  int v35; // eax
  unsigned int v36; // edi
  BSTR v37; // [rsp+30h] [rbp-78h] BYREF
  BSTR bstrString[3]; // [rsp+38h] [rbp-70h] BYREF
  char v39; // [rsp+50h] [rbp-58h]
  _BYTE v40[32]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  try
  {
    bstrString[2] = this;
    v39 = 1;
    *((_BYTE *)this + 65) = a3;
    *a4 = 0;
    v7 = *((_QWORD *)this + 9);
    v8 = this + 40;
    v9 = *((_QWORD *)this + 10);
    *v8 = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v7 + 120LL))(v7, v8, 0xFFFFFFFFLL);
    v12 = v10;
    if ( v10 == -984076288 )
    {
      v13 = this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v13 = *(OLECHAR **)this;
      bstr = (_QWORD *)wil::make_bstr(bstrString, v13);
      v15 = *v8;
      *v8 = 0LL;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      v16 = WPRCCreateInstanceUnderInstanceName(
              *bstr,
              &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
              0LL,
              1LL,
              &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
              v8);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x10B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0);
        return (unsigned int)v16;
      }
      v18 = this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v18 = *(OLECHAR **)this;
      v19 = (_QWORD *)wil::make_bstr(bstrString, v18);
      v20 = this + 44;
      v21 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = 0LL;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v22 = WPRCCreateInstanceUnderInstanceName(
              *v19,
              &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
              0LL,
              1LL,
              &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
              this + 44);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x113,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0);
        return (unsigned int)v22;
      }
      v23 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v40, a2[1], 0xFDE9u);
      if ( v23[3] >= 8uLL )
        v23 = (_QWORD *)*v23;
      wil::make_bstr(&v37, v23);
      std::wstring::_Tidy_deallocate((__int64)v40);
      v24 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v20 + 208LL))(*v20, v37);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x116,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v24);
        if ( v37 )
          SysFreeString(v37);
LABEL_55:
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0);
        return v25;
      }
      v26 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v20 + 152LL))(*v20, (char *)this + 96);
      v25 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x117,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v26);
        if ( v37 )
          SysFreeString(v37);
        goto LABEL_55;
      }
      v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v8 + 56LL))(*v8, *v20, 0xFFFFFFFFLL);
      v25 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x118,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v27);
        if ( v37 )
          SysFreeString(v37);
        goto LABEL_55;
      }
      if ( !*((_BYTE *)this + 66) )
      {
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9), *v8);
        v25 = v28;
        if ( v28 < 0 && v28 != -984076287 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v28);
          if ( v37 )
            SysFreeString(v37);
          goto LABEL_55;
        }
      }
      if ( *((_BYTE *)this + 65) || *((_BYTE *)this + 66) )
      {
        bstrString[0] = 0LL;
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, BSTR *))this + 9))(
               *((_QWORD *)this + 9),
               &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
               bstrString) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)0x80004005LL);
          wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)bstrString);
          if ( v37 )
            SysFreeString(v37);
          Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0);
          return 2147500037LL;
        }
        v29 = *v8;
        v30 = *(_QWORD *)bstrString[0];
        if ( *((_BYTE *)this + 65) )
        {
          v31 = (*(__int64 (__fastcall **)(BSTR, __int64))(v30 + 56))(bstrString[0], v29);
          v25 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x12E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v31);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v37 )
              SysFreeString(v37);
            goto LABEL_55;
          }
        }
        else
        {
          v32 = (*(__int64 (__fastcall **)(BSTR, __int64))(v30 + 72))(bstrString[0], v29);
          v25 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x132,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v32);
            wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v37 )
              SysFreeString(v37);
            goto LABEL_55;
          }
        }
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)bstrString);
      }
      v33 = *((_QWORD *)this + 9);
      v34 = *v8;
      *v8 = 0LL;
      if ( v34 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      v35 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v33 + 120LL))(v33, v8, 0xFFFFFFFFLL);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x137,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v35);
        if ( v37 )
          SysFreeString(v37);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0);
        return v36;
      }
      if ( v37 )
        SysFreeString(v37);
    }
    else
    {
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0);
        return v12;
      }
      *a4 = 1;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x146,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v11);
  }
  return result;
}
