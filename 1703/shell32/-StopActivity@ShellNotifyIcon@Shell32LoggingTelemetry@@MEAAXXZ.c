/*
 * XREFs of ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1800A87B0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A8634 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180091D00 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800A8A1C (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18019A4A8 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A7990 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellNotifyIcon::StopActivity(Shell32LoggingTelemetry::ShellNotifyIcon *this)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // si
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rbx
  int v9; // ecx
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  _QWORD **v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  int v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  RTL_SRWLOCK *v24; // rax
  RTL_SRWLOCK *v25; // rbx
  RTL_SRWLOCK *v26; // rbx
  _QWORD *v27; // rcx
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  int v36; // [rsp+4Ch] [rbp-B4h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v39; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *UserData; // [rsp+90h] [rbp-70h] BYREF
  int v44; // [rsp+98h] [rbp-68h]
  int v45; // [rsp+9Ch] [rbp-64h]
  void *v46; // [rsp+A0h] [rbp-60h]
  int v47; // [rsp+A8h] [rbp-58h]
  int v48; // [rsp+ACh] [rbp-54h]
  int *v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  char v53[32]; // [rsp+E0h] [rbp-20h] BYREF
  int *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  char v56[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  char v59[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  char v62[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v63; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  char v65[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]
  char v68[16]; // [rsp+190h] [rbp+90h] BYREF
  char v69[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v70; // [rsp+1B0h] [rbp+B0h]
  __int64 v71; // [rsp+1B8h] [rbp+B8h]
  char v72[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v73[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v74; // [rsp+1E0h] [rbp+E0h]
  __int64 v75; // [rsp+1E8h] [rbp+E8h]
  int *v76; // [rsp+1F0h] [rbp+F0h]
  __int64 v77; // [rsp+1F8h] [rbp+F8h]
  char v78[16]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 < 0 && v3 == v2[21] )
    v4 = v2 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    if ( **(_DWORD **)(wil::details::static_lazy<Shell32Logging>::get(
                         v14,
                         lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v15 = (const CHAR *)*((_QWORD *)v4 + 6);
      v30 = v4[1];
      v54 = &v30;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v15);
      v16 = (const CHAR *)*((_QWORD *)v4 + 15);
      v57 = v4 + 14;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      v17 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v31 = *v4;
      v60 = &v31;
      v61 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, v17);
      v18 = (const CHAR *)*((_QWORD *)v4 + 8);
      v32 = v4[6];
      v63 = &v32;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v18);
      v19 = (const CHAR *)*((_QWORD *)v4 + 10);
      v33 = v4[18];
      v66 = &v33;
      v67 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)v4 + 11));
      v20 = (const CHAR *)*((_QWORD *)v4 + 13);
      v34 = v4[24];
      v70 = &v34;
      v71 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, *((LPCWSTR *)v4 + 14));
      v21 = v4[2];
      v22 = (const CHAR *)*((_QWORD *)v4 + 5);
      v74 = &v35;
      v36 = v4[15];
      v35 = v21;
      v76 = &v36;
      v75 = 4LL;
      v77 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v22);
      TlgWrite(v23, &unk_180563C39, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v53);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 38) )
    {
      v24 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
      v25 = 0LL;
      if ( v24 )
        v25 = v24 + 1;
      v26 = v25 + 30;
      AcquireSRWLockExclusive(v26);
      p_SRWLock = &v39;
      v39 = v26;
      v6 = 1;
    }
    else
    {
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
      v6 = 2;
    }
    v7 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v6 & 1) != 0 && v39 )
      ReleaseSRWLockExclusive(v39);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_1805EE2A0;
      qword_1805EE2A0[0] = &Shell32Logging::`vftable';
      qword_1805EE2B8 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EE2A0, qword_1805EE2B8);
      InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805EE2A0);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v49 = &v37;
      v37 = v9;
      v50 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v52 = 4LL;
      v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180563BF9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v8 + 32);
      EventDescriptor.Keyword = 0LL;
      v44 = *UserData;
      v46 = &unk_180563C04;
      v45 = 2;
      v47 = 52;
      v48 = 1;
      EtwEventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v12 = (_QWORD **)((char *)this + 8);
    if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AE,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v13 = *v12;
    *((_DWORD *)this + 8) = 0;
    if ( *v13 )
    {
      while ( (_QWORD **)**v12 != v12 )
      {
        v27 = (_QWORD *)(**v12 + 16LL);
        *v12 = v27;
        if ( !*v27 )
          goto LABEL_22;
      }
      **v12 = *((_QWORD *)this + 3);
    }
LABEL_22:
    *v12 = 0LL;
  }
}
