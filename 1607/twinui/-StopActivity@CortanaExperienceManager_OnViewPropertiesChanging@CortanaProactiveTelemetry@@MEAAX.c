/*
 * XREFs of ?StopActivity@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@MEAAXXZ @ 0x18012CE90
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18012CC00 (-ReportStopActivity@-$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?zInternalStop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BE384 (-zInternalStop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging::StopActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  struct CortanaProactiveLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  struct CortanaProactiveLogging *v8; // rax
  int v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  __int64 *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  _BYTE v35[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h]
  int v38; // [rsp+C4h] [rbp-44h]
  _BYTE v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  _BYTE v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+100h] [rbp-8h]
  int v46; // [rsp+104h] [rbp-4h]
  _BYTE v47[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v48; // [rsp+118h] [rbp+10h]
  int v49; // [rsp+120h] [rbp+18h]
  int v50; // [rsp+124h] [rbp+1Ch]
  _BYTE v51[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v52; // [rsp+138h] [rbp+30h]
  int v53; // [rsp+140h] [rbp+38h]
  int v54; // [rsp+144h] [rbp+3Ch]
  _BYTE v55[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v56[16]; // [rsp+158h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+168h] [rbp+60h]
  int v58; // [rsp+170h] [rbp+68h]
  int v59; // [rsp+174h] [rbp+6Ch]
  _BYTE v60[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v61[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = CortanaProactiveLogging::Instance();
    if ( **((_DWORD **)v8 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
    {
      v9 = v4[1];
      v10 = (const CHAR *)*((_QWORD *)v4 + 6);
      v38 = 0;
      v25 = v9;
      v36 = &v25;
      v37 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 15);
      v42 = 0;
      v40 = v4 + 14;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v11);
      v12 = *v4;
      v13 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v46 = 0;
      v26 = v12;
      v44 = &v26;
      v45 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v13);
      v14 = v4[6];
      v15 = (const CHAR *)*((_QWORD *)v4 + 8);
      v50 = 0;
      v27 = v14;
      v48 = &v27;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v15);
      v16 = v4[18];
      v17 = (const CHAR *)*((_QWORD *)v4 + 10);
      v54 = 0;
      LODWORD(v23) = v16;
      v52 = &v23;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 11));
      v18 = v4[24];
      v19 = (const CHAR *)*((_QWORD *)v4 + 13);
      v59 = 0;
      LODWORD(SRWLock) = v18;
      p_SRWLock = &SRWLock;
      v58 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v4 + 14));
      TlgWrite(v20, &unk_1806860DB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  else
  {
    wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = CortanaProactiveLogging::Instance();
    v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
    if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL) )
    {
      v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v31 = 0;
      v29 = &SRWLock;
      LODWORD(SRWLock) = v21;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      LODWORD(v23) = CurrentThreadId;
      v33 = 4;
      v32 = &v23;
      TlgWrite(v7, &unk_180686020, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging *)((char *)this + 8));
}
