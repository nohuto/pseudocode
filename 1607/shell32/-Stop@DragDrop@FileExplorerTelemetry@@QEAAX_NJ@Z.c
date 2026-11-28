/*
 * XREFs of ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x1802C6838
 * Callers:
 *     SHDoDragDrop @ 0x1802C91F0 (SHDoDragDrop.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004406C (-zInternalStop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::DragDrop::Stop(
        FileExplorerTelemetry::DragDrop *this,
        unsigned __int8 a2,
        int a3)
{
  int *v3; // rdi
  int v6; // eax
  int *v7; // rdi
  struct FileExplorerLogging *v8; // rax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  TraceLoggingHProvider v15; // r10
  const struct _TlgProvider_t *v16; // rdi
  int v17; // ecx
  DWORD CurrentThreadId; // eax
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  char v25[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  DWORD *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  int *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  char v37[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  char v40[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  char v43[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  char v46[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  char v49[16]; // [rsp+160h] [rbp+60h] BYREF
  char v50[16]; // [rsp+170h] [rbp+70h] BYREF
  DWORD *v51; // [rsp+180h] [rbp+80h]
  __int64 v52; // [rsp+188h] [rbp+88h]
  char v53[16]; // [rsp+190h] [rbp+90h] BYREF
  char v54[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v55; // [rsp+1B0h] [rbp+B0h]
  __int64 v56; // [rsp+1B8h] [rbp+B8h]
  int *v57; // [rsp+1C0h] [rbp+C0h]
  __int64 v58; // [rsp+1C8h] [rbp+C8h]
  int v59; // [rsp+220h] [rbp+120h] BYREF

  v59 = a3;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = FileExplorerLogging::Instance();
  if ( v7 )
  {
    if ( **((_DWORD **)v8 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
    {
      v9 = (const CHAR *)*((_QWORD *)v7 + 6);
      v22 = v7[1];
      v35 = &v22;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v9);
      v10 = (const CHAR *)*((_QWORD *)v7 + 15);
      v38 = v7 + 14;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v10);
      v11 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v23 = *v7;
      v41 = &v23;
      v42 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 8);
      v24 = v7[6];
      v44 = &v24;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 10);
      v19 = v7[18];
      v47 = &v19;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)v7 + 11));
      v14 = (const CHAR *)*((_QWORD *)v7 + 13);
      v20 = v7[24];
      v51 = &v20;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v7 + 14));
      v55 = &v21;
      v21 = a2;
      v57 = &v59;
      v56 = 4LL;
      v58 = 4LL;
      TlgWrite(v15, &unk_18062E46F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v16 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v16 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
    {
      v17 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v26 = &v21;
      v21 = v17;
      v27 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      v20 = CurrentThreadId;
      v31 = 4LL;
      v28 = &v20;
      v19 = a2;
      v30 = &v19;
      v32 = &v59;
      v33 = 4LL;
      TlgWrite(v16, &unk_18062E583, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerTelemetry::DragDrop *)((char *)this + 8));
}
