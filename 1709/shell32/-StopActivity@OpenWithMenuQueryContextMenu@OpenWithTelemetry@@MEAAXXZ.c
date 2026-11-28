/*
 * XREFs of ?StopActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@MEAAXXZ @ 0x18002AD80
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A05E4 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180061470 (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuQueryContextMenu::StopActivity(
        OpenWithTelemetry::OpenWithMenuQueryContextMenu *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  const struct _TlgProvider_t *v5; // rsi
  int v6; // ecx
  DWORD CurrentThreadId; // eax
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  DWORD v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v25; // [rsp+54h] [rbp-ACh] BYREF
  char v26[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  char v29[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  char v32[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  char v35[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  char v38[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  char v41[16]; // [rsp+110h] [rbp+10h] BYREF
  char v42[16]; // [rsp+120h] [rbp+20h] BYREF
  DWORD *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  char v45[16]; // [rsp+140h] [rbp+40h] BYREF
  char v46[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]
  BOOL *p_fPending; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  char v51[16]; // [rsp+180h] [rbp+80h] BYREF
  char pData[32]; // [rsp+190h] [rbp+90h] BYREF
  int *v53; // [rsp+1B0h] [rbp+B0h]
  __int64 v54; // [rsp+1B8h] [rbp+B8h]
  DWORD *v55; // [rsp+1C0h] [rbp+C0h]
  __int64 v56; // [rsp+1C8h] [rbp+C8h]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v4 )
  {
    InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &v25, &Context);
    if ( v25 )
    {
      Context = qword_1805F1490;
      qword_1805F1490[0] = &Shell32Logging::`vftable';
      qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
      InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
    }
    if ( **((_DWORD **)Context + 1) > 5u )
    {
      v8 = (const CHAR *)*((_QWORD *)v4 + 6);
      v19 = v4[1];
      v27 = &v19;
      v28 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v29, v8);
      v9 = (const CHAR *)*((_QWORD *)v4 + 15);
      v30 = v4 + 14;
      v31 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, v9);
      v10 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v20 = *v4;
      v33 = &v20;
      v34 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 8);
      v21 = v4[6];
      v36 = &v21;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 10);
      v22 = v4[18];
      v39 = &v22;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, *((LPCWSTR *)v4 + 11));
      v13 = (const CHAR *)*((_QWORD *)v4 + 13);
      v17 = v4[24];
      v43 = &v17;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, *((LPCWSTR *)v4 + 14));
      v14 = v4[2];
      v15 = (const CHAR *)*((_QWORD *)v4 + 5);
      v47 = &v18;
      fPending = v4[15];
      v18 = v14;
      p_fPending = &fPending;
      v48 = 4LL;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v15);
      TlgWrite(v16, &unk_180566C20, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
  else
  {
    InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_1805F1490;
      qword_1805F1490[0] = &Shell32Logging::`vftable';
      qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
      InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
    }
    v5 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v5 > 5u )
    {
      v6 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v53 = &v18;
      v18 = v6;
      v54 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v56 = 4LL;
      v17 = CurrentThreadId;
      v55 = &v17;
      TlgWrite(v5, &unk_180566B8F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)((char *)this + 8));
}
