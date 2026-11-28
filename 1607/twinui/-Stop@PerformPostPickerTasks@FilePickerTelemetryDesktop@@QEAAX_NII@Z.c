/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x18049FFF0
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1804A2BE0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180467760 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804BD08C (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  int *v4; // rsi
  int v7; // eax
  int *v8; // rsi
  struct FileExplorerLogging *v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const struct _TlgProvider_t *v16; // r10
  const void *v17; // rdx
  const struct _TlgProvider_t *v18; // rcx
  const struct _TlgProvider_t *v19; // rsi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  int *v22; // rsi
  struct FileExplorerLogging *v23; // rax
  const CHAR *v24; // rdx
  const CHAR *v25; // rdx
  const WCHAR *v26; // rdx
  const CHAR *v27; // rdx
  const CHAR *v28; // rdx
  const CHAR *v29; // rdx
  int v30; // ecx
  DWORD v31; // eax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v34; // [rsp+38h] [rbp-D0h] BYREF
  int v35; // [rsp+3Ch] [rbp-CCh] BYREF
  int v36; // [rsp+40h] [rbp-C8h] BYREF
  int v37; // [rsp+44h] [rbp-C4h] BYREF
  int v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE v40[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v41; // [rsp+78h] [rbp-90h]
  __int64 v42; // [rsp+80h] [rbp-88h]
  _BYTE v43[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v44; // [rsp+98h] [rbp-70h]
  __int64 v45; // [rsp+A0h] [rbp-68h]
  _BYTE v46[16]; // [rsp+A8h] [rbp-60h] BYREF
  DWORD *v47; // [rsp+B8h] [rbp-50h]
  __int64 v48; // [rsp+C0h] [rbp-48h]
  _BYTE v49[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v50; // [rsp+D8h] [rbp-30h]
  __int64 v51; // [rsp+E0h] [rbp-28h]
  _BYTE v52[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  _BYTE v55[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v56[16]; // [rsp+118h] [rbp+10h] BYREF
  DWORD *v57; // [rsp+128h] [rbp+20h]
  __int64 v58; // [rsp+130h] [rbp+28h]
  _BYTE v59[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v60[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v61; // [rsp+158h] [rbp+50h]
  __int64 v62; // [rsp+160h] [rbp+58h]
  int *v63; // [rsp+168h] [rbp+60h]
  __int64 v64; // [rsp+170h] [rbp+68h]
  int *v65; // [rsp+178h] [rbp+70h]
  __int64 v66; // [rsp+180h] [rbp+78h]
  _BYTE v67[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v68; // [rsp+1A8h] [rbp+A0h]
  __int64 v69; // [rsp+1B0h] [rbp+A8h]
  DWORD *v70; // [rsp+1B8h] [rbp+B0h]
  __int64 v71; // [rsp+1C0h] [rbp+B8h]
  int *v72; // [rsp+1C8h] [rbp+C0h]
  __int64 v73; // [rsp+1D0h] [rbp+C8h]
  int *v74; // [rsp+1D8h] [rbp+D0h]
  __int64 v75; // [rsp+1E0h] [rbp+D8h]
  int *v76; // [rsp+1E8h] [rbp+E0h]
  __int64 v77; // [rsp+1F0h] [rbp+E8h]
  int v78; // [rsp+248h] [rbp+140h] BYREF
  int v79; // [rsp+250h] [rbp+148h] BYREF

  v79 = a4;
  v78 = a3;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[19];
  if ( a3 )
  {
    if ( v7 < 0 && v7 == v4[21] )
      v8 = v4 + 20;
    else
      v8 = 0LL;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v9 = FileExplorerLogging::Instance();
    if ( v8 )
    {
      if ( **((_DWORD **)v9 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
      {
        v10 = (const CHAR *)*((_QWORD *)v8 + 6);
        v39 = v8[1];
        v41 = &v39;
        v42 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v10);
        v11 = (const CHAR *)*((_QWORD *)v8 + 15);
        v44 = v8 + 14;
        v45 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v11);
        v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
        v37 = *v8;
        v47 = (DWORD *)&v37;
        v48 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
        v13 = (const CHAR *)*((_QWORD *)v8 + 8);
        v38 = v8[6];
        v50 = &v38;
        v51 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v13);
        v14 = (const CHAR *)*((_QWORD *)v8 + 10);
        v36 = v8[18];
        v53 = &v36;
        v54 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v8 + 11));
        v15 = (const CHAR *)*((_QWORD *)v8 + 13);
        v34 = v8[24];
        v57 = &v34;
        v58 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v8 + 14));
        v35 = a2;
        v17 = &unk_180695A1C;
        v61 = &v78;
        v63 = &v35;
        v65 = &v79;
        pData = (EVENT_DATA_DESCRIPTOR *)v40;
        cData = 19;
        v62 = 4LL;
        v64 = 4LL;
        v66 = 4LL;
LABEL_10:
        v18 = v16;
LABEL_26:
        TlgWrite(v18, v17, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
        goto LABEL_27;
      }
      goto LABEL_27;
    }
    v19 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
    if ( *(_DWORD *)v19 <= 5u || !TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
      goto LABEL_27;
    v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v68 = &v35;
    v35 = v20;
    v69 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v71 = 4LL;
    v17 = &unk_180695B56;
    v34 = CurrentThreadId;
    v70 = &v34;
    v72 = &v78;
    v36 = a2;
    v74 = &v36;
    v76 = &v79;
    pData = (EVENT_DATA_DESCRIPTOR *)v67;
    cData = 7;
    v73 = 4LL;
    v75 = 4LL;
    v77 = 4LL;
LABEL_25:
    v18 = v19;
    goto LABEL_26;
  }
  if ( v7 < 0 && v7 == v4[21] )
    v22 = v4 + 20;
  else
    v22 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v23 = FileExplorerLogging::Instance();
  if ( !v22 )
  {
    v19 = (const struct _TlgProvider_t *)*((_QWORD *)v23 + 1);
    if ( *(_DWORD *)v19 <= 5u || !TlgKeywordOn(*((TraceLoggingHProvider *)v23 + 1), 0x400000000000uLL) )
      goto LABEL_27;
    v30 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v68 = &v35;
    v35 = v30;
    v69 = 4LL;
    v31 = GetCurrentThreadId();
    v71 = 4LL;
    v17 = &unk_1806959D5;
    v34 = v31;
    v70 = &v34;
    pData = (EVENT_DATA_DESCRIPTOR *)v67;
    cData = 4;
    goto LABEL_25;
  }
  if ( **((_DWORD **)v23 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v23 + 1), 0x400000000000uLL) )
  {
    v24 = (const CHAR *)*((_QWORD *)v22 + 6);
    v35 = v22[1];
    v41 = &v35;
    v42 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v24);
    v25 = (const CHAR *)*((_QWORD *)v22 + 15);
    v44 = v22 + 14;
    v45 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v25);
    v26 = (const WCHAR *)*((_QWORD *)v22 + 2);
    v34 = *v22;
    v47 = &v34;
    v48 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v26);
    v27 = (const CHAR *)*((_QWORD *)v22 + 8);
    v36 = v22[6];
    v50 = &v36;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v27);
    v28 = (const CHAR *)*((_QWORD *)v22 + 10);
    v38 = v22[18];
    v53 = &v38;
    v54 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v28);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v22 + 11));
    v29 = (const CHAR *)*((_QWORD *)v22 + 13);
    v37 = v22[24];
    v57 = (DWORD *)&v37;
    v58 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v29);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v22 + 14));
    pData = (EVENT_DATA_DESCRIPTOR *)v40;
    v17 = &unk_180695BC9;
    cData = 16;
    goto LABEL_10;
  }
LABEL_27:
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
