/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800284E0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800F75A0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?WasAlreadyReportedToTelemetry@TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@MEAA_NJ@Z @ 0x180014EF0 (-WasAlreadyReportedToTelemetry@TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@MEAA_N.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AA7F4 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *this,
        struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  bool (__fastcall *v5)(AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *, int); // rax
  bool v6; // al
  struct AppResolverLogging *v7; // rax
  _DWORD *v8; // rcx
  int v9; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const WCHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  const CHAR *v23; // rdx
  int v24; // ecx
  const CHAR *v25; // rdx
  TraceLoggingHProvider v26; // r10
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  _BYTE v37[16]; // [rsp+80h] [rbp-80h] BYREF
  char *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  _BYTE v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  _BYTE v43[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  _BYTE v46[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  _BYTE v49[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v50[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  _BYTE v53[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v54[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]
  char v59[16]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *((unsigned int *)a2 + 2);
  v5 = *(bool (__fastcall **)(AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *, int))(*(_QWORD *)this + 16LL);
  if ( v5 == AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer::WasAlreadyReportedToTelemetry )
    v6 = AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer::WasAlreadyReportedToTelemetry(this, v4);
  else
    v6 = v5(this, v4);
  if ( v6 )
  {
    if ( **((_DWORD **)AppResolverLogging::Instance() + 1) > 5u )
    {
      v18 = (const CHAR *)*((_QWORD *)a2 + 6);
      v31 = *((_DWORD *)a2 + 1);
      v35 = &v31;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v18);
      v19 = (const CHAR *)*((_QWORD *)a2 + 15);
      v38 = (char *)a2 + 56;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v19);
      v20 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v30 = *(_DWORD *)a2;
      v41 = &v30;
      v42 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v20);
      v21 = (const CHAR *)*((_QWORD *)a2 + 8);
      v29 = *((_DWORD *)a2 + 6);
      v44 = &v29;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v21);
      v22 = (const CHAR *)*((_QWORD *)a2 + 10);
      v28 = *((_DWORD *)a2 + 18);
      v47 = &v28;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)a2 + 11));
      v23 = (const CHAR *)*((_QWORD *)a2 + 13);
      v27 = *((_DWORD *)a2 + 24);
      v51 = &v27;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v23);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)a2 + 14));
      v24 = *((_DWORD *)a2 + 2);
      v25 = (const CHAR *)*((_QWORD *)a2 + 5);
      v55 = &v32;
      LODWORD(SRWLock) = *((_DWORD *)a2 + 15);
      v32 = v24;
      p_SRWLock = &SRWLock;
      v56 = 4LL;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v25);
      TlgWrite(v26, &unk_18062DA30, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v7 = AppResolverLogging::Instance();
    if ( **((_DWORD **)v7 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
    {
      v11 = (const CHAR *)*((_QWORD *)a2 + 6);
      v27 = *((_DWORD *)a2 + 1);
      v35 = &v27;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v11);
      v12 = (const CHAR *)*((_QWORD *)a2 + 15);
      v38 = (char *)a2 + 56;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v12);
      v13 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v28 = *(_DWORD *)a2;
      v41 = &v28;
      v42 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v13);
      v14 = (const CHAR *)*((_QWORD *)a2 + 8);
      v29 = *((_DWORD *)a2 + 6);
      v44 = &v29;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v14);
      v15 = (const CHAR *)*((_QWORD *)a2 + 10);
      v30 = *((_DWORD *)a2 + 18);
      v47 = &v30;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)a2 + 11));
      v16 = (const CHAR *)*((_QWORD *)a2 + 13);
      v31 = *((_DWORD *)a2 + 24);
      v51 = &v31;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)a2 + 14));
      TlgWrite(v17, &unk_18062F1AD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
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
