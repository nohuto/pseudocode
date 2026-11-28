/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180190D00
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ @ 0x1800533D0 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AA7F4 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::ActivityBase<FileExplorerPerf,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  LPVOID v4; // rax
  const CHAR *v5; // rdx
  const CHAR *v6; // rdx
  const WCHAR *v7; // rdx
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  TraceLoggingHProvider v11; // r10
  _DWORD *v12; // rcx
  int v13; // eax
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  int v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  _BYTE v34[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  _BYTE v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  _BYTE v40[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  _BYTE v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  _BYTE v46[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v47[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  _BYTE v50[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v51[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]
  _BYTE v56[16]; // [rsp+170h] [rbp+70h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) )
  {
    if ( (`FileExplorerPerf::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `FileExplorerPerf::Instance'::`2'::`local static guard' |= 1u;
      atexit(`FileExplorerPerf::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    if ( **((_DWORD **)wil::details::static_lazy<FileExplorerPerf>::get() + 1) > 5u )
    {
      v15 = (const CHAR *)*((_QWORD *)a2 + 6);
      v28 = a2[1];
      v32 = &v28;
      v33 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v15);
      v16 = (const CHAR *)*((_QWORD *)a2 + 15);
      v35 = a2 + 14;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v16);
      v17 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v27 = *a2;
      v38 = &v27;
      v39 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v17);
      v18 = (const CHAR *)*((_QWORD *)a2 + 8);
      v26 = a2[6];
      v41 = &v26;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v18);
      v19 = (const CHAR *)*((_QWORD *)a2 + 10);
      v25 = a2[18];
      v44 = &v25;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)a2 + 11));
      v20 = (const CHAR *)*((_QWORD *)a2 + 13);
      v24 = a2[24];
      v48 = &v24;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)a2 + 14));
      v21 = a2[2];
      v22 = (const CHAR *)*((_QWORD *)a2 + 5);
      v52 = &v29;
      LODWORD(SRWLock) = a2[15];
      v29 = v21;
      p_SRWLock = &SRWLock;
      v53 = 4LL;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v22);
      TlgWrite(v23, &unk_18062DA30, (LPCGUID)(a1[6] + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( (`FileExplorerPerf::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `FileExplorerPerf::Instance'::`2'::`local static guard' |= 1u;
      atexit(`FileExplorerPerf::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v4 = wil::details::static_lazy<FileExplorerPerf>::get();
    if ( **((_DWORD **)v4 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL) )
    {
      v5 = (const CHAR *)*((_QWORD *)a2 + 6);
      v24 = a2[1];
      v32 = &v24;
      v33 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v5);
      v6 = (const CHAR *)*((_QWORD *)a2 + 15);
      v35 = a2 + 14;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v6);
      v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v25 = *a2;
      v38 = &v25;
      v39 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v7);
      v8 = (const CHAR *)*((_QWORD *)a2 + 8);
      v26 = a2[6];
      v41 = &v26;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v8);
      v9 = (const CHAR *)*((_QWORD *)a2 + 10);
      v27 = a2[18];
      v44 = &v27;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)a2 + 11));
      v10 = (const CHAR *)*((_QWORD *)a2 + 13);
      v28 = a2[24];
      v48 = &v28;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)a2 + 14));
      TlgWrite(v11, &unk_18062F1AD, (LPCGUID)(a1[6] + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v12 = (_DWORD *)a1[6];
  v13 = a2[1];
  if ( v13 != v12[21] && (v13 != v12[19] || (int)v12[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v12 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
