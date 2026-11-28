/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18001BB38
 * Callers:
 *     AppContainerRegisterSid @ 0x18001BA70 (AppContainerRegisterSid.c)
 * Callees:
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18001BC30 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800D6838 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800D6D10 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  unsigned int v3; // ebx
  const GUID *v5; // rax
  __int64 v6; // rdx
  UINT32 cData; // [rsp+20h] [rbp-59h]
  unsigned int v8; // [rsp+30h] [rbp-49h] BYREF
  const struct Common::COMMON_STRING *v9; // [rsp+38h] [rbp-41h] BYREF
  const struct Common::COMMON_STRING *v10; // [rsp+40h] [rbp-39h] BYREF
  int v11; // [rsp+48h] [rbp-31h] BYREF
  char v12; // [rsp+4Ch] [rbp-2Dh]
  GUID pActivityId; // [rsp+50h] [rbp-29h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-19h] BYREF
  _QWORD pData[4]; // [rsp+70h] [rbp-9h] BYREF
  unsigned int *v16; // [rsp+90h] [rbp+17h] BYREF
  int v17; // [rsp+98h] [rbp+1Fh]
  int v18; // [rsp+9Ch] [rbp+23h]
  char v19[16]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  void *v21; // [rsp+E0h] [rbp+67h] BYREF

  v21 = a1;
  v9 = a2;
  v10 = a3;
  if ( !a1 || !a2 || !a3 )
  {
    v6 = 500LL;
    goto LABEL_25;
  }
  if ( !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) )
  {
    v6 = 501LL;
    goto LABEL_25;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v6 = 502LL;
LABEL_25:
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      cData);
    return v3;
  }
  v11 = 0;
  v12 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart(&v11);
  if ( dword_180230420 > 5u
    && (qword_180230430 & 0x400000000000LL) != 0
    && (qword_180230438 & 0x400000000000LL) == qword_180230438 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v16, *((LPCWSTR *)v9 + 1));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, *((LPCWSTR *)v10 + 1));
    v5 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v11);
    TlgWrite(
      (TraceLoggingHProvider)&dword_180230420,
      &unk_1802009FF,
      &pActivityId,
      v5,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  pData[0] = &v21;
  pData[1] = &v9;
  pData[2] = &v10;
  pData[3] = &v11;
  v3 = lambda_c96abd92b605b748e9d321ce51cd0c07_::operator()(pData);
  if ( v12 )
    EventActivityIdControl(4u, &ActivityId);
  v11 = 2;
  if ( dword_180230420 > 5u
    && (qword_180230430 & 0x400000000000LL) != 0
    && (qword_180230438 & 0x400000000000LL) == qword_180230438 )
  {
    v18 = 0;
    v16 = &v8;
    v8 = v3;
    v17 = 4;
    TlgWrite(
      (TraceLoggingHProvider)&dword_180230420,
      &unk_180200B4A,
      &pActivityId,
      0LL,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    if ( v11 == 1 )
    {
      if ( v12 )
        EventActivityIdControl(4u, &ActivityId);
      v11 = 2;
      _TlgWriteActivityAutoStop<70368744177664,5>(&dword_180230420, &pActivityId);
    }
  }
  return v3;
}
