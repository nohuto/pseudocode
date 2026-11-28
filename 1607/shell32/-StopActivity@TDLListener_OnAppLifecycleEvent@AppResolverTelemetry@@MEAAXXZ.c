/*
 * XREFs of ?StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ @ 0x1800285D0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800C479C (-ReportStopActivity@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProv.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?zInternalStop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004406C (-zInternalStop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StopActivity(
        AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *this)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rbx
  int v9; // ecx
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  _QWORD **v12; // rbx
  _QWORD *v13; // rax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rcx
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v37; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *UserData; // [rsp+90h] [rbp-70h] BYREF
  int v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+9Ch] [rbp-64h]
  void *v44; // [rsp+A0h] [rbp-60h]
  int v45; // [rsp+A8h] [rbp-58h]
  int v46; // [rsp+ACh] [rbp-54h]
  int *v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C0h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp-38h]
  _BYTE v51[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  _BYTE v54[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  _BYTE v57[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  _BYTE v60[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  _BYTE v63[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  _BYTE v66[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v67[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v68; // [rsp+1A0h] [rbp+A0h]
  __int64 v69; // [rsp+1A8h] [rbp+A8h]
  _BYTE v70[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v71[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v72; // [rsp+1D0h] [rbp+D0h]
  __int64 v73; // [rsp+1D8h] [rbp+D8h]
  int *v74; // [rsp+1E0h] [rbp+E0h]
  __int64 v75; // [rsp+1E8h] [rbp+E8h]
  _BYTE v76[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 < 0 && v3 == v2[21] )
    v4 = v2 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    if ( **((_DWORD **)AppResolverLogging::Instance() + 1) > 5u )
    {
      v14 = (const CHAR *)*((_QWORD *)v4 + 6);
      v28 = v4[1];
      v52 = &v28;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 15);
      v55 = v4 + 14;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v29 = *v4;
      v58 = &v29;
      v59 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v16);
      v17 = (const CHAR *)*((_QWORD *)v4 + 8);
      v30 = v4[6];
      v61 = &v30;
      v62 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v17);
      v18 = (const CHAR *)*((_QWORD *)v4 + 10);
      v31 = v4[18];
      v64 = &v31;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v4 + 11));
      v19 = (const CHAR *)*((_QWORD *)v4 + 13);
      v32 = v4[24];
      v68 = &v32;
      v69 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, *((LPCWSTR *)v4 + 14));
      v20 = v4[2];
      v21 = (const CHAR *)*((_QWORD *)v4 + 5);
      v72 = &v33;
      v34 = v4[15];
      v33 = v20;
      v74 = &v34;
      v73 = 4LL;
      v75 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v76, v21);
      TlgWrite(v22, &unk_1806357EF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v51);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 38) )
    {
      v23 = *((_QWORD *)this + 38);
      v5 = 1;
      if ( v23 )
        v24 = v23 + 8;
      else
        v24 = 0LL;
      wil::srwlock::lock_exclusive(v24 + 240, &v37);
      p_SRWLock = &v37;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v7 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v37 )
      ReleaseSRWLockExclusive(v37);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    if ( (`AppResolverLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `AppResolverLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`AppResolverLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`AppResolverLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_1806BE0A0;
      qword_1806BE0A0[0] = &AppResolverLogging::`vftable';
      qword_1806BE0B8 = (__int64)&`AppResolverLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_1806BE0A0,
        (const struct _TlgProvider_t *const)&`AppResolverLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`AppResolverLogging::Instance'::`2'::wrapper, 0, qword_1806BE0A0);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v47 = &v35;
      v35 = v9;
      v48 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v50 = 4LL;
      v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18063579F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v8 + 32);
      EventDescriptor.Keyword = 0LL;
      v42 = *UserData;
      v44 = &unk_1806357AA;
      v43 = 2;
      v45 = 68;
      v46 = 1;
      EtwEventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v12 = (_QWORD **)((char *)this + 8);
    if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v13 = *v12;
    *((_DWORD *)this + 8) = 0;
    if ( *v13 )
    {
      while ( (_QWORD **)**v12 != v12 )
      {
        v25 = (_QWORD *)(**v12 + 16LL);
        *v12 = v25;
        if ( !*v25 )
          goto LABEL_24;
      }
      **v12 = *((_QWORD *)this + 3);
    }
LABEL_24:
    *v12 = 0LL;
  }
}
