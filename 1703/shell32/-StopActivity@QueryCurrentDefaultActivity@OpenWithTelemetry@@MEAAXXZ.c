/*
 * XREFs of ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ @ 0x1800916A0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180091354 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180037F84 (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180091D00 (_TlgCreateSz.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180092234 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     TraceLoggingRegisterEx @ 0x1800B6570 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A7990 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::StopActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this)
{
  int *v2; // rax
  int v3; // ecx
  PSRWLOCK *p_SRWLock; // rax
  char v5; // si
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rbx
  int v8; // ecx
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  _QWORD **v11; // rbx
  _QWORD *v12; // rax
  int *v13; // rbx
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
  if ( v3 >= 0 || v3 != v2[21] || (v13 = v2 + 20, v2 == (int *)-80LL) )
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
      v5 = 1;
    }
    else
    {
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
      v5 = 2;
    }
    v6 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v39 )
      ReleaseSRWLockExclusive(v39);
    **((_DWORD **)this + 6) = 2;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = &qword_1805EE250;
      qword_1805EE250 = (__int64)&Shell32Logging::`vftable';
      hProvider = (TraceLoggingHProvider)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
      qword_1805EE258 = (__int64)hProvider;
      byte_1805EE260 = 1;
      TraceLoggingRegisterEx(hProvider, 0LL, 0LL);
      dword_1805EE264 = 1;
      (*(void (__fastcall **)(__int64 *))(qword_1805EE250 + 8))(&qword_1805EE250);
      InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &qword_1805EE250);
    }
    v7 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v7 > 5u )
    {
      v8 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v49 = &v37;
      v37 = v8;
      v50 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v52 = 4LL;
      v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v7 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180565A57 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v7 + 32);
      EventDescriptor.Keyword = 0LL;
      v44 = *UserData;
      v46 = &unk_180565A62;
      v45 = 2;
      v47 = 64;
      v48 = 1;
      EtwEventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    if ( **(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                         v14,
                         lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v15 = (const CHAR *)*((_QWORD *)v13 + 6);
      v30 = v13[1];
      v54 = &v30;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v15);
      v16 = (const CHAR *)*((_QWORD *)v13 + 15);
      v57 = v13 + 14;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      v17 = (const WCHAR *)*((_QWORD *)v13 + 2);
      v31 = *v13;
      v60 = &v31;
      v61 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, v17);
      v18 = (const CHAR *)*((_QWORD *)v13 + 8);
      v32 = v13[6];
      v63 = &v32;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v18);
      v19 = (const CHAR *)*((_QWORD *)v13 + 10);
      v33 = v13[18];
      v66 = &v33;
      v67 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)v13 + 11));
      v20 = (const CHAR *)*((_QWORD *)v13 + 13);
      v34 = v13[24];
      v70 = &v34;
      v71 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, *((LPCWSTR *)v13 + 14));
      v21 = v13[2];
      v22 = (const CHAR *)*((_QWORD *)v13 + 5);
      v74 = &v35;
      v36 = v13[15];
      v35 = v21;
      v76 = &v36;
      v75 = 4LL;
      v77 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v22);
      TlgWrite(v23, &unk_180565921, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v53);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v11 = (_QWORD **)((char *)this + 8);
    if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AE,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v12 = *v11;
    *((_DWORD *)this + 8) = 0;
    if ( *v12 )
    {
      while ( (_QWORD **)**v11 != v11 )
      {
        v27 = (_QWORD *)(**v11 + 16LL);
        *v11 = v27;
        if ( !*v27 )
          goto LABEL_20;
      }
      **v11 = *((_QWORD *)this + 3);
    }
LABEL_20:
    *v11 = 0LL;
  }
}
