/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800D6890
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800D5770 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180018F6C (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@PlayToReceiverManagerLogging@@KAPEAV1@XZ @ 0x1800D6D84 (-Instance@PlayToReceiverManagerLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::RunActivity::Stop(
        PlayToReceiverManagerTelemetry::RunActivity *this,
        int a2,
        char a3,
        char a4)
{
  int *v4; // rdi
  int v6; // eax
  int *v7; // rdi
  struct PlayToReceiverManagerLogging *v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  int v17; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v19; // [rsp+38h] [rbp-D0h] BYREF
  int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  int v21; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  char v24[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v25; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-88h]
  DWORD *v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  int *v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  char *v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  char *v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  char v38[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  char v41[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  char v44[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v45; // [rsp+148h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+48h]
  char v47[16]; // [rsp+158h] [rbp+50h] BYREF
  DWORD *v48; // [rsp+168h] [rbp+60h]
  __int64 v49; // [rsp+170h] [rbp+68h]
  char v50[16]; // [rsp+178h] [rbp+70h] BYREF
  char v51[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v52; // [rsp+198h] [rbp+90h]
  __int64 v53; // [rsp+1A0h] [rbp+98h]
  char v54[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v55[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v56; // [rsp+1C8h] [rbp+C0h]
  __int64 v57; // [rsp+1D0h] [rbp+C8h]
  char *v58; // [rsp+1D8h] [rbp+D0h]
  __int64 v59; // [rsp+1E0h] [rbp+D8h]
  char *v60; // [rsp+1E8h] [rbp+E0h]
  __int64 v61; // [rsp+1F0h] [rbp+E8h]
  int v62; // [rsp+240h] [rbp+138h] BYREF
  char v63; // [rsp+248h] [rbp+140h] BYREF
  char v64; // [rsp+250h] [rbp+148h] BYREF

  v64 = a4;
  v63 = a3;
  v62 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v6 = v4[19];
  if ( v6 < 0 && v6 == v4[21] )
    v7 = v4 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = PlayToReceiverManagerLogging::Instance();
  if ( v7 )
  {
    if ( **((_DWORD **)v8 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v7 + 6);
      v21 = v7[1];
      v36 = &v21;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v10);
      v11 = (const CHAR *)*((_QWORD *)v7 + 15);
      v39 = v7 + 14;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v11);
      v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v22 = *v7;
      v42 = &v22;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 8);
      v23 = v7[6];
      v45 = &v23;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 10);
      v19 = v7[18];
      v48 = &v19;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v7 + 11));
      v15 = (const CHAR *)*((_QWORD *)v7 + 13);
      v20 = v7[24];
      v52 = &v20;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v7 + 14));
      v57 = 4LL;
      v58 = &v63;
      v56 = &v62;
      v60 = &v64;
      v59 = 1LL;
      v61 = 1LL;
      TlgWrite(v16, &unk_180695E9F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
    {
      v17 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v25 = &v20;
      v20 = v17;
      v26 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v28 = 4LL;
      v19 = CurrentThreadId;
      v33 = &v64;
      v27 = &v19;
      v30 = 4LL;
      v29 = &v62;
      v31 = &v63;
      v32 = 1LL;
      v34 = 1LL;
      TlgWrite(v9, &unk_180695FC3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v24);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::RunActivity *)((char *)this + 8));
}
