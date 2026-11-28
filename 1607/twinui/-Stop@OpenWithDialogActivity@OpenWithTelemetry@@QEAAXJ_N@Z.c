/*
 * XREFs of ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180396C08
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1802E6638 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802EB34C (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x180394B18 (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     ?SetStopResult@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1803969CC (-SetStopResult@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::Stop(
        OpenWithTelemetry::OpenWithDialogActivity *this,
        int a2,
        char a3)
{
  int v3; // edi
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  struct OpenWithLogging *v8; // rax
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
  const struct _TlgProvider_t *v21; // rdi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  __int64 *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C0h] [rbp-48h]
  int v39; // [rsp+C4h] [rbp-44h]
  _BYTE v40[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E4h] [rbp-24h]
  _BYTE v44[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]
  _BYTE v48[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  _BYTE v52[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v53; // [rsp+138h] [rbp+30h]
  int v54; // [rsp+140h] [rbp+38h]
  int v55; // [rsp+144h] [rbp+3Ch]
  _BYTE v56[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v57[16]; // [rsp+158h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+168h] [rbp+60h]
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  _BYTE v61[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v62[16]; // [rsp+188h] [rbp+80h] BYREF

  v3 = a2;
  if ( a3 && a2 == -2147023673 )
    v3 = 0;
  wil::ActivityBase<SoftLandingLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    *((_QWORD *)this + 6),
    v3,
    0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v5 = (int *)*((_QWORD *)this + 6);
  v6 = v5[19];
  if ( v6 < 0 && v6 == v5[21] )
    v7 = v5 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = OpenWithLogging::Instance();
  if ( v7 )
  {
    if ( **((_DWORD **)v8 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL) )
    {
      v9 = v7[1];
      v10 = (const CHAR *)*((_QWORD *)v7 + 6);
      v39 = 0;
      v26 = v9;
      v37 = &v26;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v10);
      v11 = (const CHAR *)*((_QWORD *)v7 + 15);
      v43 = 0;
      v41 = v7 + 14;
      v42 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v11);
      v12 = *v7;
      v13 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v47 = 0;
      v27 = v12;
      v45 = &v27;
      v46 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v13);
      v14 = v7[6];
      v15 = (const CHAR *)*((_QWORD *)v7 + 8);
      v51 = 0;
      v28 = v14;
      v49 = &v28;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v15);
      v16 = v7[18];
      v17 = (const CHAR *)*((_QWORD *)v7 + 10);
      v55 = 0;
      LODWORD(v24) = v16;
      v53 = &v24;
      v54 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v7 + 11));
      v18 = v7[24];
      v19 = (const CHAR *)*((_QWORD *)v7 + 13);
      v60 = 0;
      LODWORD(SRWLock) = v18;
      p_SRWLock = &SRWLock;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v7 + 14));
      TlgWrite(v20, &unk_18068CC3D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v21 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL) )
    {
      v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v32 = 0;
      v30 = &SRWLock;
      LODWORD(SRWLock) = v22;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      LODWORD(v24) = CurrentThreadId;
      v34 = 4;
      v33 = &v24;
      TlgWrite(v21, &unk_18068CD4B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::OpenWithDialogActivity *)((char *)this + 8));
}
