/*
 * XREFs of ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x18014B898
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18014BFEC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18014B978 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ @ 0x18014C8D4 (-Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct wil::details::IFailureCallback *__fastcall RunDialogLoggingTelemetry::Execute::Execute(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        const CHAR *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 v7; // r14
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  int v11; // r9d
  const GUID *v12; // rax
  int v13; // [rsp+30h] [rbp-29h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  int v18; // [rsp+6Ch] [rbp+13h]
  _BYTE v19[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v20; // [rsp+80h] [rbp+27h]
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]

  RunDialogLoggingTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(a1);
  *(_QWORD *)a1 = &RunDialogLoggingTelemetry::Execute::`vftable';
  v7 = *a4;
  wil::ActivityBase<1,70368744177664,5>::zInternalStart(a1);
  v8 = *((_QWORD *)a1 + 6);
  v9 = *(const struct _TlgProvider_t **)(v8 + 40);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x400000000000uLL) )
  {
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v17 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, a3);
    v22 = 0;
    v20 = &v13;
    v13 = v7;
    v21 = v11;
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v9, &unk_180644C3D, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)a1);
  return a1;
}
