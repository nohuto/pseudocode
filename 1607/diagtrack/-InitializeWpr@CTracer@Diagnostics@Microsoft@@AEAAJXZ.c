/*
 * XREFs of ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800144FC
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FAD20 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1800FB30C (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA.c)
 *     ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FB9C8 (-UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014C84 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTracer::InitializeWpr(Microsoft::Diagnostics::CTracer *this)
{
  const char *v2; // r9
  int v3; // eax
  unsigned int v4; // edi
  Microsoft::Diagnostics::CTracer *v5; // rdx
  _QWORD *bstr; // rdi
  __int64 v7; // rcx
  int v8; // edi
  _QWORD *v9; // rdi
  __int64 result; // rax
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-68h]
  _DWORD *v13; // [rsp+48h] [rbp-40h] BYREF
  char v14; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v16; // [rsp+90h] [rbp+8h] BYREF
  BSTR v17; // [rsp+98h] [rbp+10h] BYREF
  int *v18; // [rsp+A0h] [rbp+18h] BYREF
  BSTR bstrString; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    v16 = 0;
    v18 = &v16;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v13, &v18);
    if ( *((_BYTE *)this + 64) )
    {
      v11 = v16;
      if ( v14 && (int)*v13 < 0 )
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          &GUID_NULL,
          &GUID_NULL,
          36LL,
          1500LL,
          *v13,
          3,
          L"CTracer::Initialize() failed");
      result = v11;
    }
    else
    {
      v3 = WPRCDisableBuiltinProfiles();
      v4 = v3;
      v16 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v3,
          v12);
        if ( v14 && (int)*v13 < 0 )
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            &GUID_NULL,
            &GUID_NULL,
            36LL,
            1500LL,
            *v13,
            3,
            L"CTracer::Initialize() failed");
        result = v4;
      }
      else
      {
        if ( *((_QWORD *)this + 3) < 8uLL )
          v5 = this;
        else
          v5 = *(Microsoft::Diagnostics::CTracer **)this;
        bstr = (_QWORD *)wil::make_bstr(&bstrString, v5);
        v7 = *((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = 0LL;
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v8 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3, 0LL, 1LL);
        v16 = v8;
        if ( bstrString )
        {
          SysFreeString(bstrString);
          v8 = v16;
        }
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x51,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v8,
            (int)&GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205);
          if ( v14 && (int)*v13 < 0 )
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              &GUID_NULL,
              &GUID_NULL,
              36LL,
              1500LL,
              *v13,
              3,
              L"CTracer::Initialize() failed");
          result = (unsigned int)v8;
        }
        else
        {
          v9 = (_QWORD *)((char *)this + 32);
          if ( *((_QWORD *)this + 6) )
          {
            Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((char *)this + 32);
            if ( *((_QWORD *)this + 7) >= 8uLL )
              v9 = (_QWORD *)*v9;
            wil::make_bstr(&v17, v9);
            (*(void (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 9) + 152LL))(*((_QWORD *)this + 9), v17);
            if ( v17 )
              SysFreeString(v17);
          }
          *((_BYTE *)this + 64) = 1;
          if ( v14 && (int)*v13 < 0 )
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              &GUID_NULL,
              &GUID_NULL,
              36LL,
              1500LL,
              *v13,
              3,
              L"CTracer::Initialize() failed");
          result = 0LL;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v2);
  }
  return result;
}
