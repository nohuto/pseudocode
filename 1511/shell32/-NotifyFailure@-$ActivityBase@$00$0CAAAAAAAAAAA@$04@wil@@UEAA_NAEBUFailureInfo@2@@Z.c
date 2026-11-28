/*
 * XREFs of ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800AB9C0
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x1800C1FD8 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 * Callees:
 *     ?WasAlreadyReportedToTelemetry@TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@MEAA_NJ@Z @ 0x180004150 (-WasAlreadyReportedToTelemetry@TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@MEAA_N.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800C627C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall wil::ActivityBase<1,35184372088832,5>::NotifyFailure(
        AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *a1,
        int *a2)
{
  unsigned int v3; // r14d
  bool (__fastcall *v5)(AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *, int); // rsi
  bool v6; // al
  bool v7; // zf
  __int64 v8; // rax
  _DWORD *v9; // r10
  _DWORD *v10; // rcx
  int v11; // eax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const WCHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  const CHAR *v22; // rdx
  const CHAR *v23; // rdx
  const WCHAR *v24; // rdx
  const CHAR *v25; // rdx
  const CHAR *v26; // rdx
  const CHAR *v27; // rdx
  TraceLoggingHProvider v28; // r10
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  _BYTE v39[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  _BYTE v42[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  _BYTE v45[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  _BYTE v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  _BYTE v51[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v52[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  _BYTE v55[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v56[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v60; // [rsp+168h] [rbp+68h]
  char v61[16]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a2[2];
  v5 = *(bool (__fastcall **)(AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *, int))(*(_QWORD *)a1 + 16LL);
  if ( v5 == AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer::WasAlreadyReportedToTelemetry )
    v6 = AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer::WasAlreadyReportedToTelemetry(a1, v3);
  else
    v6 = v5(a1, v3);
  v7 = !v6;
  v8 = *((_QWORD *)a1 + 6);
  v9 = *(_DWORD **)(v8 + 40);
  if ( v7 )
  {
    if ( *v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x200000000000uLL) )
    {
      v22 = (const CHAR *)*((_QWORD *)a2 + 6);
      v32 = a2[1];
      v37 = &v32;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v22);
      v23 = (const CHAR *)*((_QWORD *)a2 + 15);
      v40 = a2 + 14;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v23);
      v24 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v31 = *a2;
      v43 = &v31;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v24);
      v25 = (const CHAR *)*((_QWORD *)a2 + 8);
      v33 = a2[6];
      v46 = &v33;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v25);
      v26 = (const CHAR *)*((_QWORD *)a2 + 10);
      v29 = a2[18];
      v49 = &v29;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v26);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)a2 + 11));
      v27 = (const CHAR *)*((_QWORD *)a2 + 13);
      v30 = a2[24];
      v53 = &v30;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v27);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)a2 + 14));
      TlgWrite(v28, &unk_18064396D, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x200000000000uLL) )
  {
    v13 = (const CHAR *)*((_QWORD *)a2 + 6);
    v30 = a2[1];
    v37 = &v30;
    v38 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v13);
    v14 = (const CHAR *)*((_QWORD *)a2 + 15);
    v40 = a2 + 14;
    v41 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v14);
    v15 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v29 = *a2;
    v43 = &v29;
    v44 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v15);
    v16 = (const CHAR *)*((_QWORD *)a2 + 8);
    v33 = a2[6];
    v46 = &v33;
    v47 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v16);
    v17 = (const CHAR *)*((_QWORD *)a2 + 10);
    v31 = a2[18];
    v49 = &v31;
    v50 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)a2 + 11));
    v18 = (const CHAR *)*((_QWORD *)a2 + 13);
    v32 = a2[24];
    v53 = &v32;
    v54 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v18);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)a2 + 14));
    v19 = a2[2];
    v20 = (const CHAR *)*((_QWORD *)a2 + 5);
    v57 = &v34;
    LODWORD(SRWLock) = a2[15];
    v34 = v19;
    p_SRWLock = &SRWLock;
    v58 = 4LL;
    v60 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v20);
    TlgWrite(v21, &unk_180643845, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,0,5>::LockExclusive((__int64)a1, &SRWLock);
  v10 = (_DWORD *)*((_QWORD *)a1 + 6);
  v11 = a2[1];
  if ( v11 != v10[23] && (v11 != v10[21] || (int)v10[21] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v10 + 22), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
