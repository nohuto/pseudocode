/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180091000
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x180091DF4 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180037CDC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180039738 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180091D00 (_TlgCreateSz.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180092234 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  const WCHAR *v8; // rdx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  TraceLoggingHProvider v12; // r10
  _DWORD *v13; // rcx
  int v14; // eax
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const WCHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  int v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  _BYTE v35[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  _BYTE v38[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  _BYTE v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  _BYTE v47[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v48[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  _BYTE v51[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v52[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  _BYTE v57[16]; // [rsp+170h] [rbp+70h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) )
  {
    if ( **(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                         v4,
                         lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v16 = (const CHAR *)*((_QWORD *)a2 + 6);
      v29 = a2[1];
      v33 = &v29;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v16);
      v17 = (const CHAR *)*((_QWORD *)a2 + 15);
      v36 = a2 + 14;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v17);
      v18 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v28 = *a2;
      v39 = &v28;
      v40 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v18);
      v19 = (const CHAR *)*((_QWORD *)a2 + 8);
      v27 = a2[6];
      v42 = &v27;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v19);
      v20 = (const CHAR *)*((_QWORD *)a2 + 10);
      v26 = a2[18];
      v45 = &v26;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)a2 + 11));
      v21 = (const CHAR *)*((_QWORD *)a2 + 13);
      v25 = a2[24];
      v49 = &v25;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)a2 + 14));
      v22 = a2[2];
      v23 = (const CHAR *)*((_QWORD *)a2 + 5);
      v53 = &v30;
      LODWORD(SRWLock) = a2[15];
      v30 = v22;
      p_SRWLock = &SRWLock;
      v54 = 4LL;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v23);
      TlgWrite(v24, &unk_18056558D, (LPCGUID)(a1[6] + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v5 = wil::details::static_lazy<OpenWithLogging>::get(
           v4,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v5 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 8), 0x200000000000uLL) )
    {
      v6 = (const CHAR *)*((_QWORD *)a2 + 6);
      v25 = a2[1];
      v33 = &v25;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v6);
      v7 = (const CHAR *)*((_QWORD *)a2 + 15);
      v36 = a2 + 14;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v7);
      v8 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v26 = *a2;
      v39 = &v26;
      v40 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v8);
      v9 = (const CHAR *)*((_QWORD *)a2 + 8);
      v27 = a2[6];
      v42 = &v27;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v9);
      v10 = (const CHAR *)*((_QWORD *)a2 + 10);
      v28 = a2[18];
      v45 = &v28;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)a2 + 11));
      v11 = (const CHAR *)*((_QWORD *)a2 + 13);
      v29 = a2[24];
      v49 = &v29;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)a2 + 14));
      TlgWrite(v12, &unk_1805641D2, (LPCGUID)(a1[6] + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v13 = (_DWORD *)a1[6];
  v14 = a2[1];
  if ( v14 != v13[21] && (v14 != v13[19] || (int)v13[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v13 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
