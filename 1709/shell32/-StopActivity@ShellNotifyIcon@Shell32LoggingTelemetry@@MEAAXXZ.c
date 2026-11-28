/*
 * XREFs of ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1800A1940
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A1678 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800611AC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800AFE28 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801960B4 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellNotifyIcon::StopActivity(Shell32LoggingTelemetry::ShellNotifyIcon *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rdi
  int v7; // ecx
  const GUID *v8; // r8
  REGHANDLE v9; // rcx
  __int64 v10; // rcx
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
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID Context; // [rsp+60h] [rbp-A0h] BYREF
  BOOL fPending; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  void *v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  int *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  _BYTE v43[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  _BYTE v46[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  _BYTE v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  _BYTE v52[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  _BYTE v55[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  _BYTE v58[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v59[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  _BYTE v62[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v63[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v64; // [rsp+1C0h] [rbp+C0h]
  __int64 v65; // [rsp+1C8h] [rbp+C8h]
  int *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]
  _BYTE v68[16]; // [rsp+1E0h] [rbp+E0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    if ( **(_DWORD **)(wil::details::static_lazy<Shell32Logging>::get(
                         v10,
                         lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v11 = (const CHAR *)*((_QWORD *)v4 + 6);
      v20 = v4[1];
      v44 = &v20;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 15);
      v47 = v4 + 14;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v21 = *v4;
      v50 = &v21;
      v51 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v22 = v4[6];
      v53 = &v22;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 10);
      v23 = v4[18];
      v56 = &v23;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v4 + 11));
      v16 = (const CHAR *)*((_QWORD *)v4 + 13);
      v24 = v4[24];
      v60 = &v24;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v4 + 14));
      v17 = v4[2];
      v18 = (const CHAR *)*((_QWORD *)v4 + 5);
      v64 = &v25;
      v26 = v4[15];
      v25 = v17;
      v66 = &v26;
      v65 = 4LL;
      v67 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v18);
      TlgWrite(v19, &unk_180563A52, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
  }
  else
  {
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_1805F14B8;
      qword_1805F14B8[0] = &Shell32Logging::`vftable';
      qword_1805F14D0 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F14B8, qword_1805F14D0);
      InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805F14B8);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v39 = &v27;
      v27 = v7;
      v40 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v42 = 4LL;
      v8 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v6 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180563A12 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v9 = *(_QWORD *)(v6 + 32);
      EventDescriptor.Keyword = 0LL;
      v34 = *UserData;
      v36 = &unk_180563A1D;
      v35 = 2;
      v37 = 52;
      v38 = 1;
      EtwEventWriteTransfer(v9, &EventDescriptor, v8, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::ShellNotifyIcon *)((char *)this + 8));
}
