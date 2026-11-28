/*
 * XREFs of ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x18004A258
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AF3C (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     _lambda_013c46c4876e793d779fba5076862f22_::operator() @ 0x18004BD3C (_lambda_013c46c4876e793d779fba5076862f22_--operator().c)
 *     ??1?$ScopeExitFn@V_lambda_835f32be7c34f9eebe0c7b9d899ddfb3_@@@details@wil@@QEAA@XZ @ 0x180276060 (--1-$ScopeExitFn@V_lambda_835f32be7c34f9eebe0c7b9d899ddfb3_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180112B84 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180112C28 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  struct SingleViewExperienceLogging *v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  struct SingleViewExperienceLogging *v12; // rax
  int v13; // eax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  int v16; // ecx
  const WCHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  DWORD v20; // ecx
  const CHAR *v21; // rdx
  int v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  char v32[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+7Ch] [rbp-84h]
  char v36[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  char v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  char v44[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  char v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v49; // [rsp+F0h] [rbp-10h]
  int v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+FCh] [rbp-4h]
  char v52[16]; // [rsp+100h] [rbp+0h] BYREF
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  char v58[16]; // [rsp+140h] [rbp+40h] BYREF
  char v59[16]; // [rsp+150h] [rbp+50h] BYREF
  char v60[16]; // [rsp+160h] [rbp+60h] BYREF
  char pData[32]; // [rsp+170h] [rbp+70h] BYREF
  PSRWLOCK *v62; // [rsp+190h] [rbp+90h]
  int v63; // [rsp+198h] [rbp+98h]
  int v64; // [rsp+19Ch] [rbp+9Ch]
  DWORD *v65; // [rsp+1A0h] [rbp+A0h]
  int v66; // [rsp+1A8h] [rbp+A8h]
  int v67; // [rsp+1ACh] [rbp+ACh]
  char v68[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v69[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  if ( v8 )
  {
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v12 = SingleViewExperienceLogging::Instance();
    if ( **((_DWORD **)v12 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x200000000000uLL) )
    {
      v13 = v8[1];
      v14 = (const CHAR *)*((_QWORD *)v8 + 6);
      v35 = 0;
      v29 = v13;
      v33 = &v29;
      v34 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 15);
      v39 = 0;
      v37 = v8 + 14;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v15);
      v16 = *v8;
      v17 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v43 = 0;
      v30 = v16;
      v41 = &v30;
      v42 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v17);
      v18 = v8[6];
      v19 = (const CHAR *)*((_QWORD *)v8 + 8);
      v47 = 0;
      v31 = v18;
      v45 = &v31;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v19);
      v20 = v8[18];
      v21 = (const CHAR *)*((_QWORD *)v8 + 10);
      v51 = 0;
      v27 = v20;
      v49 = &v27;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v8 + 11));
      v22 = v8[24];
      v23 = (const CHAR *)*((_QWORD *)v8 + 13);
      v56 = 0;
      LODWORD(SRWLock) = v22;
      p_SRWLock = &SRWLock;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v23);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v8 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, a3);
      TlgWrite(v24, &unk_18068AFAA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)v32);
    }
  }
  else
  {
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v9 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
    v10 = SingleViewExperienceLogging::Instance();
    v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
    if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x200000000000uLL) )
    {
      v25 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v64 = 0;
      v62 = &SRWLock;
      LODWORD(SRWLock) = v25;
      v63 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v67 = 0;
      v27 = CurrentThreadId;
      v66 = 4;
      v65 = &v27;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, a3);
      TlgWrite(v11, &unk_18068AF45, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
