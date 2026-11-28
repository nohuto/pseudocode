/*
 * XREFs of ?StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ @ 0x180004170
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x1800ABFA0 (-ReportStopActivity@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC080 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022940C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StopActivity(
        AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *this)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  PSRWLOCK *v6; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  const struct _TlgProvider_t *v9; // rbx
  __int64 **v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rcx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK *v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  PSRWLOCK *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  _BYTE v38[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _BYTE v41[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  _BYTE v44[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  _BYTE v47[16]; // [rsp+120h] [rbp+20h] BYREF
  PSRWLOCK *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  _BYTE v50[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v51[16]; // [rsp+150h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  _BYTE v54[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v55[16]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  LODWORD(SRWLock) = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[21];
  if ( v3 < 0 && v3 == v2[23] )
    v4 = v2 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<1,35184372088832,5>::zInternalStop();
    v13 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v13 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v13 + 40), 0x200000000000uLL) )
    {
      v14 = (const CHAR *)*((_QWORD *)v4 + 6);
      v29 = v4[1];
      v36 = &v29;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 15);
      v39 = v4 + 14;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v15);
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v27 = *v4;
      v42 = &v27;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v16);
      v17 = (const CHAR *)*((_QWORD *)v4 + 8);
      v28 = v4[6];
      v45 = &v28;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v17);
      v18 = (const CHAR *)*((_QWORD *)v4 + 10);
      LODWORD(v26) = v4[18];
      v48 = &v26;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v4 + 11));
      v19 = (const CHAR *)*((_QWORD *)v4 + 13);
      LODWORD(SRWLock) = v4[24];
      p_SRWLock = &SRWLock;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v4 + 14));
      TlgWrite(v20, &unk_18064BD01, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 39) )
    {
      v21 = *((_QWORD *)this + 39);
      v5 = 1;
      if ( v21 )
        v22 = v21 + 8;
      else
        v22 = 0LL;
      wil::srwlock::lock_exclusive(v22 + 248, &v26);
      v6 = &v26;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      v6 = &SRWLock;
    }
    v7 = *v6;
    *v6 = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v26 )
      ReleaseSRWLockExclusive(v26);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v8 = *((_QWORD *)this + 6);
    v9 = *(const struct _TlgProvider_t **)(v8 + 40);
    if ( *(_DWORD *)v9 > 5u
      && (*((_QWORD *)v9 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v9 + 3) & 0x200000000000LL) == *((_QWORD *)v9 + 3) )
    {
      LODWORD(SRWLock) = *(_DWORD *)(v8 + 84);
      v31 = &SRWLock;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      LODWORD(v26) = CurrentThreadId;
      v33 = &v26;
      TlgWrite(v9, &unk_18064BE18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v10 = (__int64 **)((char *)this + 8);
    if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x779,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        cData);
    v11 = *v10;
    *((_DWORD *)this + 8) = 0;
    while ( *v11 )
    {
      v12 = **v10;
      if ( (__int64 **)v12 == v10 )
      {
        **v10 = *((_QWORD *)this + 3);
        break;
      }
      v11 = (__int64 *)(v12 + 16);
      *v10 = v11;
    }
    *v10 = 0LL;
  }
}
