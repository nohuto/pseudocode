/*
 * XREFs of ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800054B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005360 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800057E0 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

char __fastcall wil::ActivityBase<1,35184372088832,5>::NotifyFailure(_QWORD *a1, int *a2)
{
  bool v4; // zf
  __int64 v5; // rax
  _DWORD *v6; // r10
  _DWORD *v7; // rcx
  int v8; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  int v23; // ecx
  const CHAR *v24; // rdx
  TraceLoggingHProvider v25; // r10
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  _BYTE v36[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  _BYTE v39[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  _BYTE v42[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  _BYTE v45[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  _BYTE v48[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  _BYTE v52[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v53[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  _BYTE v58[16]; // [rsp+170h] [rbp+70h] BYREF

  v4 = (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) == 0;
  v5 = a1[6];
  v6 = *(_DWORD **)(v5 + 40);
  if ( v4 )
  {
    if ( *v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x200000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)a2 + 6);
      v29 = a2[1];
      v34 = &v29;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v10);
      v11 = (const CHAR *)*((_QWORD *)a2 + 15);
      v37 = a2 + 14;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v11);
      v12 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v28 = *a2;
      v40 = &v28;
      v41 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v12);
      v13 = (const CHAR *)*((_QWORD *)a2 + 8);
      v30 = a2[6];
      v43 = &v30;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v13);
      v14 = (const CHAR *)*((_QWORD *)a2 + 10);
      v26 = a2[18];
      v46 = &v26;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)a2 + 11));
      v15 = (const CHAR *)*((_QWORD *)a2 + 13);
      v27 = a2[24];
      v50 = &v27;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)a2 + 14));
      TlgWrite(v16, &unk_18012D506, (LPCGUID)(a1[6] + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x200000000000uLL) )
  {
    v17 = (const CHAR *)*((_QWORD *)a2 + 6);
    v27 = a2[1];
    v34 = &v27;
    v35 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v17);
    v18 = (const CHAR *)*((_QWORD *)a2 + 15);
    v37 = a2 + 14;
    v38 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v18);
    v19 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v26 = *a2;
    v40 = &v26;
    v41 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v19);
    v20 = (const CHAR *)*((_QWORD *)a2 + 8);
    v30 = a2[6];
    v43 = &v30;
    v44 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v20);
    v21 = (const CHAR *)*((_QWORD *)a2 + 10);
    v28 = a2[18];
    v46 = &v28;
    v47 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v21);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)a2 + 11));
    v22 = (const CHAR *)*((_QWORD *)a2 + 13);
    v29 = a2[24];
    v50 = &v29;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v22);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)a2 + 14));
    v23 = a2[2];
    v24 = (const CHAR *)*((_QWORD *)a2 + 5);
    v54 = &v31;
    LODWORD(SRWLock) = a2[15];
    v31 = v23;
    p_SRWLock = &SRWLock;
    v55 = 4LL;
    v57 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v24);
    TlgWrite(v25, &unk_18012D3DE, (LPCGUID)(a1[6] + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)a1, &SRWLock);
  v7 = (_DWORD *)a1[6];
  v8 = a2[1];
  if ( v8 != v7[23] && (v8 != v7[21] || (int)v7[21] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v7 + 22), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
