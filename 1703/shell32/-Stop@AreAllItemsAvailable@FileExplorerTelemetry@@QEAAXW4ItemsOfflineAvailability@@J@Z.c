/*
 * XREFs of ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemsOfflineAvailability@@J@Z @ 0x180039038
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180039AB4 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180037F84 (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180091D00 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::AreAllItemsAvailable::Stop(__int64 a1, int a2, int a3)
{
  int *v3; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  int v11; // ecx
  DWORD CurrentThreadId; // eax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const WCHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  DWORD *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char v35[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  char v38[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  char v41[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  char v44[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  char v47[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]
  char v50[16]; // [rsp+170h] [rbp+70h] BYREF
  char v51[16]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v52; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h]
  char v54[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v55[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v56; // [rsp+1C0h] [rbp+C0h]
  __int64 v57; // [rsp+1C8h] [rbp+C8h]
  int *v58; // [rsp+1D0h] [rbp+D0h]
  __int64 v59; // [rsp+1D8h] [rbp+D8h]
  int v60; // [rsp+240h] [rbp+140h] BYREF

  v60 = a3;
  v3 = *(int **)(a1 + 48);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v9 = wil::details::static_lazy<FileExplorerLogging>::get(
         v8,
         lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( **(_DWORD **)(v9 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x200000000000uLL) )
    {
      v13 = (const CHAR *)*((_QWORD *)v7 + 6);
      v23 = v7[1];
      v36 = &v23;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 15);
      v39 = v7 + 14;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v14);
      v15 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v24 = *v7;
      v42 = &v24;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v15);
      v16 = (const CHAR *)*((_QWORD *)v7 + 8);
      v25 = v7[6];
      v45 = &v25;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v16);
      v17 = (const CHAR *)*((_QWORD *)v7 + 10);
      v20 = v7[18];
      v48 = &v20;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v7 + 11));
      v18 = (const CHAR *)*((_QWORD *)v7 + 13);
      v21 = v7[24];
      v52 = &v21;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v7 + 14));
      v22 = a2;
      v56 = &v22;
      v57 = 4LL;
      v58 = &v60;
      v59 = 4LL;
      TlgWrite(v19, &unk_180565F64, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  else
  {
    v10 = *(const struct _TlgProvider_t **)(v9 + 8);
    if ( *(_DWORD *)v10 > 5u
      && (*((_QWORD *)v10 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v10 + 3) & 0x200000000000LL) == *((_QWORD *)v10 + 3) )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v27 = &v22;
      v22 = v11;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      v21 = CurrentThreadId;
      v20 = a2;
      v29 = &v21;
      v31 = &v20;
      v33 = &v60;
      v32 = 4LL;
      v34 = 4LL;
      TlgWrite(v10, &unk_180565F01, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
