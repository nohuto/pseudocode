/*
 * XREFs of ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FB9C8
 * Callers:
 *     ?OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180006120 (-OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800144FC (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTracer::UpdateTraceState(Microsoft::Diagnostics::CTracer *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  int v9; // [rsp+40h] [rbp-68h] BYREF
  int *v10; // [rsp+48h] [rbp-60h] BYREF
  int *v11; // [rsp+50h] [rbp-58h] BYREF
  char v12; // [rsp+58h] [rbp-50h]
  __int64 v13; // [rsp+60h] [rbp-48h]
  char pData[32]; // [rsp+68h] [rbp-40h] BYREF
  char v15[16]; // [rsp+88h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v13 = -2LL;
  v9 = 0;
  v10 = &v9;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v11, &v10);
  v2 = Microsoft::Diagnostics::CTracer::InitializeWpr(this);
  v3 = v2;
  v9 = v2;
  if ( v2 < 0 )
  {
    v4 = 353LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_15;
  }
  if ( *((_QWORD *)this + 10) )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      if ( *((_QWORD *)this + 3) < 8uLL )
        v5 = (const WCHAR *)this;
      else
        v5 = *(const WCHAR **)this;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v5);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171D3E, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 80LL))(
           *((_QWORD *)this + 9),
           *((_QWORD *)this + 10));
    v3 = v2;
    v9 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_15;
    }
    v4 = 368LL;
    goto LABEL_13;
  }
LABEL_15:
  if ( v12 && *v11 < 0 )
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0x39u,
      0x5DCu,
      *v11,
      3,
      (__int64)L"CTracer::UpdateTrace() failed");
  return v3;
}
