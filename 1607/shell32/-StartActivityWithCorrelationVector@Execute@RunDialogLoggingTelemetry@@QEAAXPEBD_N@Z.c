/*
 * XREFs of ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z @ 0x180138418
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180138948 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180137FD4 (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x18013810C (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

void __fastcall RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
        RunDialogLoggingTelemetry::Execute *this,
        const char *a2,
        unsigned __int8 a3)
{
  LPVOID v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  int v8; // r9d
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  int v11; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  _BYTE v16[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  if ( (`RunDialogLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RunDialogLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`RunDialogLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v6 = wil::details::static_lazy<RunDialogLogging>::get();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
  {
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, a2);
    v19 = 0;
    v17 = &v11;
    v11 = a3;
    v18 = v8;
    v9 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v7, &unk_18062ED3E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RunDialogLoggingTelemetry::Execute *)((char *)this + 8));
}
