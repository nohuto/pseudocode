/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180050C80
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180086620 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180101740 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?WasAlreadyReportedToTelemetry@CortanaLauncherInvokeActivity@StartWindowTelemetry@@MEAA_NJ@Z @ 0x18002F9C0 (-WasAlreadyReportedToTelemetry@CortanaLauncherInvokeActivity@StartWindowTelemetry@@MEAA_NJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180050DA8 (-LockExclusive@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18010DA28 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        StartWindowTelemetry::CortanaLauncherInvokeActivity *this,
        struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  bool (__fastcall *v5)(StartWindowTelemetry::CortanaLauncherInvokeActivity *, int); // rax
  bool v6; // al
  struct CommonStartTelemetryLogging *v7; // rax
  _DWORD *v8; // rcx
  int v9; // eax
  struct CommonStartTelemetryLogging *v11; // rax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  const WCHAR *v21; // rdx
  const CHAR *v22; // rdx
  const CHAR *v23; // rdx
  const CHAR *v24; // rdx
  int v25; // ecx
  const CHAR *v26; // rdx
  TraceLoggingHProvider v27; // r10
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  _BYTE v38[16]; // [rsp+80h] [rbp-80h] BYREF
  char *v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  _BYTE v41[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  _BYTE v44[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  _BYTE v47[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  _BYTE v50[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v51[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  _BYTE v54[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v55[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h]
  char v60[16]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *((unsigned int *)a2 + 2);
  v5 = *(bool (__fastcall **)(StartWindowTelemetry::CortanaLauncherInvokeActivity *, int))(*(_QWORD *)this + 16LL);
  if ( v5 == StartWindowTelemetry::CortanaLauncherInvokeActivity::WasAlreadyReportedToTelemetry )
    v6 = StartWindowTelemetry::CortanaLauncherInvokeActivity::WasAlreadyReportedToTelemetry(this, v4);
  else
    v6 = v5(this, v4);
  if ( v6 )
  {
    v7 = CommonStartTelemetryLogging::Instance();
    if ( **((_DWORD **)v7 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
    {
      v19 = (const CHAR *)*((_QWORD *)a2 + 6);
      v32 = *((_DWORD *)a2 + 1);
      v36 = &v32;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v19);
      v20 = (const CHAR *)*((_QWORD *)a2 + 15);
      v39 = (char *)a2 + 56;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v20);
      v21 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v31 = *(_DWORD *)a2;
      v42 = &v31;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v21);
      v22 = (const CHAR *)*((_QWORD *)a2 + 8);
      v30 = *((_DWORD *)a2 + 6);
      v45 = &v30;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v22);
      v23 = (const CHAR *)*((_QWORD *)a2 + 10);
      v29 = *((_DWORD *)a2 + 18);
      v48 = &v29;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v23);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)a2 + 11));
      v24 = (const CHAR *)*((_QWORD *)a2 + 13);
      v28 = *((_DWORD *)a2 + 24);
      v52 = &v28;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v24);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)a2 + 14));
      v25 = *((_DWORD *)a2 + 2);
      v26 = (const CHAR *)*((_QWORD *)a2 + 5);
      v56 = &v33;
      LODWORD(SRWLock) = *((_DWORD *)a2 + 15);
      v33 = v25;
      p_SRWLock = &SRWLock;
      v57 = 4LL;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v26);
      TlgWrite(v27, &unk_180699C29, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v11 = CommonStartTelemetryLogging::Instance();
    if ( **((_DWORD **)v11 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x600000000000uLL) )
    {
      v12 = (const CHAR *)*((_QWORD *)a2 + 6);
      v28 = *((_DWORD *)a2 + 1);
      v36 = &v28;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v12);
      v13 = (const CHAR *)*((_QWORD *)a2 + 15);
      v39 = (char *)a2 + 56;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v13);
      v14 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v29 = *(_DWORD *)a2;
      v42 = &v29;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v14);
      v15 = (const CHAR *)*((_QWORD *)a2 + 8);
      v30 = *((_DWORD *)a2 + 6);
      v45 = &v30;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v15);
      v16 = (const CHAR *)*((_QWORD *)a2 + 10);
      v31 = *((_DWORD *)a2 + 18);
      v48 = &v31;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)a2 + 11));
      v17 = (const CHAR *)*((_QWORD *)a2 + 13);
      v32 = *((_DWORD *)a2 + 24);
      v52 = &v32;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)a2 + 14));
      TlgWrite(v18, &unk_180693ED8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v8 = (_DWORD *)*((_QWORD *)this + 6);
  v9 = *((_DWORD *)a2 + 1);
  if ( v9 != v8[21] && (v9 != v8[19] || (int)v8[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v8 + 20), a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
