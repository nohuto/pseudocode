/*
 * XREFs of ?StopActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@MEAAXXZ @ 0x1800AE330
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800AE0AC (-ReportStopActivity@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180061470 (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::UpdateDestListsPostFileOperation::StopActivity(
        FileExplorerTelemetry::UpdateDestListsPostFileOperation *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  _DWORD **v6; // rax
  _DWORD *v7; // rdi
  int v8; // ecx
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD CurrentThreadId; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  void *v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  char v40[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  char v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  char v46[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  char v49[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  char v52[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  char v55[16]; // [rsp+160h] [rbp+60h] BYREF
  char v56[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  char v59[16]; // [rsp+190h] [rbp+90h] BYREF
  char v60[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v61; // [rsp+1B0h] [rbp+B0h]
  __int64 v62; // [rsp+1B8h] [rbp+B8h]
  int *v63; // [rsp+1C0h] [rbp+C0h]
  __int64 v64; // [rsp+1C8h] [rbp+C8h]
  char v65[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = (_DWORD **)wil::details::static_lazy<FileExplorerLogging>::get(
                    v5,
                    (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    if ( *v6[1] > 5u )
    {
      v11 = (const CHAR *)*((_QWORD *)v4 + 6);
      v20 = v4[1];
      v41 = &v20;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 15);
      v44 = v4 + 14;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v12);
      v13 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v21 = *v4;
      v47 = &v21;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v13);
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v22 = v4[6];
      v50 = &v22;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 10);
      v23 = v4[18];
      v53 = &v23;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 11));
      v16 = (const CHAR *)*((_QWORD *)v4 + 13);
      v24 = v4[24];
      v57 = &v24;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v4 + 14));
      v17 = v4[2];
      v18 = (const CHAR *)*((_QWORD *)v4 + 5);
      v61 = &v25;
      v26 = v4[15];
      v25 = v17;
      v63 = &v26;
      v62 = 4LL;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v18);
      TlgWrite(v19, &unk_180565F15, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
  }
  else
  {
    v7 = v6[1];
    if ( *v7 > 5u )
    {
      v8 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v36 = &v27;
      v27 = v8;
      v37 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v39 = 4LL;
      v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = (unsigned __int16 *)*((_QWORD *)v7 + 1);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180565EC4 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *((_QWORD *)v7 + 4);
      EventDescriptor.Keyword = 0LL;
      v31 = *UserData;
      v33 = &unk_180565ECF;
      v32 = 2;
      v34 = 69;
      v35 = 1;
      EtwEventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerTelemetry::UpdateDestListsPostFileOperation *)((char *)this + 8));
}
