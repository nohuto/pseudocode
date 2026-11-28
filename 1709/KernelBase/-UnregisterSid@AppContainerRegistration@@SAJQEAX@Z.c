/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800069A8
 * Callers:
 *     AppContainerUnregisterSid @ 0x180006980 (AppContainerUnregisterSid.c)
 * Callees:
 *     _lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator() @ 0x180006A60 (_lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_--operator().c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18001BC30 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800D6838 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800D6D10 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(void *const a1)
{
  unsigned int v1; // ebx
  const GUID *v3; // rax
  int cData; // [rsp+28h] [rbp-29h]
  unsigned int v5; // [rsp+38h] [rbp-19h] BYREF
  int v6; // [rsp+40h] [rbp-11h] BYREF
  char v7; // [rsp+44h] [rbp-Dh]
  GUID pActivityId; // [rsp+48h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp+7h] BYREF
  _QWORD pData[5]; // [rsp+68h] [rbp+17h] BYREF
  int v11; // [rsp+90h] [rbp+3Fh]
  int v12; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  void *v14; // [rsp+B8h] [rbp+67h] BYREF

  v14 = a1;
  if ( a1 )
  {
    v6 = 0;
    v7 = 0;
    _TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart(&v6);
    if ( dword_180230420 > 5u
      && (qword_180230430 & 0x400000000000LL) != 0
      && (qword_180230438 & 0x400000000000LL) == qword_180230438 )
    {
      v3 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v6);
      TlgWrite(
        (TraceLoggingHProvider)&dword_180230420,
        &unk_1802009D9,
        &pActivityId,
        v3,
        2u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pData[0] = &v14;
    pData[1] = &v6;
    v1 = lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator()(pData);
    if ( v7 )
      EventActivityIdControl(4u, &ActivityId);
    v6 = 2;
    if ( dword_180230420 > 5u
      && (qword_180230430 & 0x400000000000LL) != 0
      && (qword_180230438 & 0x400000000000LL) == qword_180230438 )
    {
      v12 = 0;
      pData[4] = &v5;
      v5 = v1;
      v11 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&dword_180230420,
        &unk_180200AD6,
        &pActivityId,
        0LL,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      if ( v6 == 1 )
      {
        if ( v7 )
          EventActivityIdControl(4u, &ActivityId);
        v6 = 2;
        _TlgWriteActivityAutoStop<70368744177664,5>(&dword_180230420, &pActivityId);
      }
    }
  }
  else
  {
    v1 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x276,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      cData);
  }
  return v1;
}
