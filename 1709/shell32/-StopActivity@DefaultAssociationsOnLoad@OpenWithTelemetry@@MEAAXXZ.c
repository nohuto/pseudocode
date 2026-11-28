/*
 * XREFs of ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ @ 0x1800AF280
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

void __fastcall OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity(
        OpenWithTelemetry::DefaultAssociationsOnLoad *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  __int64 v5; // rdi
  int v6; // ecx
  const GUID *v7; // r8
  REGHANDLE v8; // rcx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  int v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+44h] [rbp-C4h] BYREF
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  int v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-A0h] BYREF
  BOOL v29; // [rsp+70h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+74h] [rbp-94h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *UserData; // [rsp+88h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  void *v35; // [rsp+98h] [rbp-70h]
  int v36; // [rsp+A0h] [rbp-68h]
  int v37; // [rsp+A4h] [rbp-64h]
  int *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  __int64 *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  _BYTE v42[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  _BYTE v45[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]
  _BYTE v48[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  _BYTE v51[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v52; // [rsp+148h] [rbp+40h]
  __int64 v53; // [rsp+150h] [rbp+48h]
  _BYTE v54[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v55; // [rsp+168h] [rbp+60h]
  __int64 v56; // [rsp+170h] [rbp+68h]
  _BYTE v57[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v58[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v59; // [rsp+198h] [rbp+90h]
  __int64 v60; // [rsp+1A0h] [rbp+98h]
  _BYTE v61[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v62[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v63; // [rsp+1C8h] [rbp+C0h]
  __int64 v64; // [rsp+1D0h] [rbp+C8h]
  int *v65; // [rsp+1D8h] [rbp+D0h]
  __int64 v66; // [rsp+1E0h] [rbp+D8h]
  _BYTE v67[16]; // [rsp+1E8h] [rbp+E0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  if ( v4 )
  {
    InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &v29, &v27);
    if ( v29 )
    {
      v27 = qword_1805F1490;
      qword_1805F1490[0] = &Shell32Logging::`vftable';
      qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
      InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
    }
    if ( **((_DWORD **)v27 + 1) > 5u )
    {
      v9 = (const CHAR *)*((_QWORD *)v4 + 6);
      v18 = v4[1];
      v43 = &v18;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 15);
      v46 = v4 + 14;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v10);
      v11 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v19 = *v4;
      v49 = &v19;
      v50 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 8);
      v20 = v4[6];
      v52 = &v20;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v12);
      v13 = (const CHAR *)*((_QWORD *)v4 + 10);
      v21 = v4[18];
      v55 = &v21;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v4 + 11));
      v14 = (const CHAR *)*((_QWORD *)v4 + 13);
      v22 = v4[24];
      v59 = &v22;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v4 + 14));
      v15 = v4[2];
      v16 = (const CHAR *)*((_QWORD *)v4 + 5);
      v63 = &v23;
      v24 = v4[15];
      v23 = v15;
      v65 = &v24;
      v64 = 4LL;
      v66 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v16);
      TlgWrite(v17, &unk_180567113, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v42);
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
    v5 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v5 > 5u )
    {
      v6 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v38 = &v25;
      v25 = v6;
      v39 = 4LL;
      LODWORD(v26) = GetCurrentThreadId();
      v40 = &v26;
      v41 = 4LL;
      v7 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v5 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180567247 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v8 = *(_QWORD *)(v5 + 32);
      EventDescriptor.Keyword = 0LL;
      v33 = *UserData;
      v35 = &unk_180567252;
      v34 = 2;
      v36 = 62;
      v37 = 1;
      EtwEventWriteTransfer(v8, &EventDescriptor, v7, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::DefaultAssociationsOnLoad *)((char *)this + 8));
}
