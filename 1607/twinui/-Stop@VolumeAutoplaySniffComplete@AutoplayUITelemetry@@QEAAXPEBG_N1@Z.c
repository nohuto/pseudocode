/*
 * XREFs of ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x1802E7AB8
 * Callers:
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x1802E55B4 (--$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPE.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@AutoplayUILogging@@KAPEAV1@XZ @ 0x1802E65A0 (-Instance@AutoplayUILogging@@KAPEAV1@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802EB34C (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplaySniffComplete::Stop(
        AutoplayUITelemetry::VolumeAutoplaySniffComplete *this,
        const WCHAR *a2,
        char a3,
        char a4)
{
  int *v4; // rdi
  int v7; // eax
  int *v8; // rdi
  struct AutoplayUILogging *v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rdi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  DWORD *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  char *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  char *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char v34[16]; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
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
  DWORD *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]
  char v50[16]; // [rsp+170h] [rbp+70h] BYREF
  char v51[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v52; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h]
  char v54[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v55[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v56; // [rsp+1C0h] [rbp+C0h]
  __int64 v57; // [rsp+1C8h] [rbp+C8h]
  char *v58; // [rsp+1D0h] [rbp+D0h]
  __int64 v59; // [rsp+1D8h] [rbp+D8h]
  char v60[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v61; // [rsp+250h] [rbp+150h] BYREF
  char v62; // [rsp+258h] [rbp+158h] BYREF

  v62 = a4;
  v61 = a3;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[19];
  if ( v7 < 0 && v7 == v4[21] )
    v8 = v4 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v9 = AutoplayUILogging::Instance();
  if ( v8 )
  {
    if ( **((_DWORD **)v9 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v8 + 6);
      v22 = v8[1];
      v36 = &v22;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v10);
      v11 = (const CHAR *)*((_QWORD *)v8 + 15);
      v39 = v8 + 14;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v11);
      v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v23 = *v8;
      v42 = &v23;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v12);
      v13 = (const CHAR *)*((_QWORD *)v8 + 8);
      v24 = v8[6];
      v45 = &v24;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 10);
      v20 = v8[18];
      v48 = &v20;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v8 + 11));
      v15 = (const CHAR *)*((_QWORD *)v8 + 13);
      v21 = v8[24];
      v52 = &v21;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v8 + 14));
      v57 = 1LL;
      v56 = &v61;
      v59 = 1LL;
      v58 = &v62;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, a2);
      TlgWrite(v16, &unk_180683C4B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v26 = &v21;
      v21 = v18;
      v27 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      v20 = CurrentThreadId;
      v32 = &v62;
      v28 = &v20;
      v31 = 1LL;
      v30 = &v61;
      v33 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, a2);
      TlgWrite(v17, &unk_180683BC8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
