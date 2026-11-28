/*
 * XREFs of ?StopActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@MEAAXXZ @ 0x1801A8DE0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18045B3FC (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StopActivity(
        OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  int v5; // eax
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  int v8; // ecx
  const WCHAR *v9; // rdx
  DWORD v10; // ecx
  const CHAR *v11; // rdx
  int v12; // ecx
  const CHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rdi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v25; // [rsp+48h] [rbp-B8h] BYREF
  BOOL fPending; // [rsp+4Ch] [rbp-B4h] BYREF
  char v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v28; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  DWORD *v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+BCh] [rbp-44h]
  char v38[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  char v42[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+FCh] [rbp-4h]
  char v46[16]; // [rsp+100h] [rbp+0h] BYREF
  DWORD *v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+118h] [rbp+18h]
  int v49; // [rsp+11Ch] [rbp+1Ch]
  char v50[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v51; // [rsp+130h] [rbp+30h]
  int v52; // [rsp+138h] [rbp+38h]
  int v53; // [rsp+13Ch] [rbp+3Ch]
  char v54[16]; // [rsp+140h] [rbp+40h] BYREF
  char v55[16]; // [rsp+150h] [rbp+50h] BYREF
  BOOL *v56; // [rsp+160h] [rbp+60h]
  int v57; // [rsp+168h] [rbp+68h]
  int v58; // [rsp+16Ch] [rbp+6Ch]
  char v59[16]; // [rsp+170h] [rbp+70h] BYREF
  char v60[16]; // [rsp+180h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v4 )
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
    if ( **((_DWORD **)Context + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
    {
      v5 = v4[1];
      v6 = (const CHAR *)*((_QWORD *)v4 + 6);
      v37 = 0;
      v22 = v5;
      v35 = &v22;
      v36 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v6);
      v7 = (const CHAR *)*((_QWORD *)v4 + 15);
      v41 = 0;
      v39 = v4 + 14;
      v40 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v7);
      v8 = *v4;
      v9 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v45 = 0;
      v23 = v8;
      v43 = &v23;
      v44 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v9);
      v10 = v4[6];
      v11 = (const CHAR *)*((_QWORD *)v4 + 8);
      v49 = 0;
      v20 = v10;
      v47 = &v20;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v11);
      v12 = v4[18];
      v13 = (const CHAR *)*((_QWORD *)v4 + 10);
      v53 = 0;
      v21 = v12;
      v51 = &v21;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v4 + 11));
      v14 = v4[24];
      v15 = (const CHAR *)*((_QWORD *)v4 + 13);
      v58 = 0;
      v25 = v14;
      v56 = &v25;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v4 + 14));
      TlgWrite(v16, &unk_180561431, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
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
    v17 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = 0;
      v28 = &v21;
      v21 = v18;
      v29 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 0;
      v20 = CurrentThreadId;
      v32 = 4;
      v31 = &v20;
      TlgWrite(v17, &unk_1805613DC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)((char *)this + 8));
}
