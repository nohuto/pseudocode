/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18010E890
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18010E124 (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002ECD0 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  int *v2; // rax
  int v3; // ecx
  char v4; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rbx
  int v8; // ecx
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  _QWORD **v11; // rbx
  _QWORD *v12; // rax
  int *v13; // rbx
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
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+54h] [rbp-ACh] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v37; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+8Ch] [rbp-74h]
  void *v43; // [rsp+90h] [rbp-70h]
  int v44; // [rsp+98h] [rbp-68h]
  int v45; // [rsp+9Ch] [rbp-64h]
  int *v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  _BYTE v50[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  _BYTE v53[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  _BYTE v56[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  _BYTE v59[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  _BYTE v62[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v63; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  _BYTE v65[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v66[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v67; // [rsp+190h] [rbp+90h]
  __int64 v68; // [rsp+198h] [rbp+98h]
  _BYTE v69[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v70[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v71; // [rsp+1C0h] [rbp+C0h]
  __int64 v72; // [rsp+1C8h] [rbp+C8h]
  int *v73; // [rsp+1D0h] [rbp+D0h]
  __int64 v74; // [rsp+1D8h] [rbp+D8h]
  _BYTE v75[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[21] || (v13 = v2 + 20, v2 == (int *)-80LL) )
  {
    if ( *((_QWORD *)this + 38) )
    {
      v23 = *((_QWORD *)this + 38);
      v4 = 1;
      if ( v23 )
        v24 = v23 + 8;
      else
        v24 = 0LL;
      wil::srwlock::lock_exclusive(v24 + 240, &v37);
      p_SRWLock = &v37;
    }
    else
    {
      v4 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v6 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v4 & 1) != 0 && v37 )
      ReleaseSRWLockExclusive(v37);
    **((_DWORD **)this + 6) = 2;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    if ( (`WindowManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `WindowManagementLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`WindowManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_1807870A0;
      qword_1807870A0[0] = &WindowManagementLogging::`vftable';
      qword_1807870B8 = (__int64)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_1807870A0,
        (const struct _TlgProvider_t *const)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1807870A0);
    }
    v7 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v7 > 5u )
    {
      v8 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v46 = &v35;
      v35 = v8;
      v47 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v49 = 4LL;
      v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v7 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180697973 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v7 + 32);
      EventDescriptor.Keyword = 0LL;
      v41 = *UserData;
      v43 = &unk_18069797E;
      v42 = 2;
      v44 = 57;
      v45 = 1;
      EventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    if ( **((_DWORD **)WindowManagementLogging::Instance() + 1) > 5u )
    {
      v14 = (const CHAR *)*((_QWORD *)v13 + 6);
      v27 = v13[1];
      v51 = &v27;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      v15 = (const CHAR *)*((_QWORD *)v13 + 15);
      v54 = v13 + 14;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v15);
      v16 = (const WCHAR *)*((_QWORD *)v13 + 2);
      v28 = *v13;
      v57 = &v28;
      v58 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      v17 = (const CHAR *)*((_QWORD *)v13 + 8);
      v29 = v13[6];
      v60 = &v29;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v17);
      v18 = (const CHAR *)*((_QWORD *)v13 + 10);
      v30 = v13[18];
      v63 = &v30;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v13 + 11));
      v19 = (const CHAR *)*((_QWORD *)v13 + 13);
      v31 = v13[24];
      v67 = &v31;
      v68 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v13 + 14));
      v20 = v13[2];
      v21 = (const CHAR *)*((_QWORD *)v13 + 5);
      v71 = &v32;
      v33 = v13[15];
      v32 = v20;
      v73 = &v33;
      v72 = 4LL;
      v74 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v75, v21);
      TlgWrite(v22, &unk_180697844, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v50);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v11 = (_QWORD **)((char *)this + 8);
    if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL);
    v12 = *v11;
    *((_DWORD *)this + 8) = 0;
    if ( *v12 )
    {
      while ( (_QWORD **)**v11 != v11 )
      {
        v25 = (_QWORD *)(**v11 + 16LL);
        *v11 = v25;
        if ( !*v25 )
          goto LABEL_22;
      }
      **v11 = *((_QWORD *)this + 3);
    }
LABEL_22:
    *v11 = 0LL;
  }
}
