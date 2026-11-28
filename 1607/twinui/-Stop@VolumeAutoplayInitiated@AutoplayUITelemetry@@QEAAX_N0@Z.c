/*
 * XREFs of ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z @ 0x1802E7804
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1802E6B10 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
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

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::Stop(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        char a2,
        char a3)
{
  int *v3; // rdi
  int v5; // eax
  int *v6; // rdi
  struct AutoplayUILogging *v7; // rax
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  TraceLoggingHProvider v14; // r10
  const struct _TlgProvider_t *v15; // rdi
  int v16; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  char v23[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  DWORD *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  char *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  char *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  char v35[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  char v38[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  char v41[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+138h] [rbp+38h]
  char v44[16]; // [rsp+140h] [rbp+40h] BYREF
  DWORD *v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  char v47[16]; // [rsp+160h] [rbp+60h] BYREF
  char v48[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]
  char v51[16]; // [rsp+190h] [rbp+90h] BYREF
  char v52[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char *v53; // [rsp+1B0h] [rbp+B0h]
  __int64 v54; // [rsp+1B8h] [rbp+B8h]
  char *v55; // [rsp+1C0h] [rbp+C0h]
  __int64 v56; // [rsp+1C8h] [rbp+C8h]
  char v57; // [rsp+218h] [rbp+118h] BYREF
  char v58; // [rsp+220h] [rbp+120h] BYREF

  v58 = a3;
  v57 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v5 = v3[19];
  if ( v5 < 0 && v5 == v3[21] )
    v6 = v3 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v7 = AutoplayUILogging::Instance();
  if ( v6 )
  {
    if ( **((_DWORD **)v7 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
    {
      v8 = (const CHAR *)*((_QWORD *)v6 + 6);
      v20 = v6[1];
      v33 = &v20;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v8);
      v9 = (const CHAR *)*((_QWORD *)v6 + 15);
      v36 = v6 + 14;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v9);
      v10 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v21 = *v6;
      v39 = &v21;
      v40 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v10);
      v11 = (const CHAR *)*((_QWORD *)v6 + 8);
      v22 = v6[6];
      v42 = &v22;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v11);
      v12 = (const CHAR *)*((_QWORD *)v6 + 10);
      v18 = v6[18];
      v45 = &v18;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)v6 + 11));
      v13 = (const CHAR *)*((_QWORD *)v6 + 13);
      v19 = v6[24];
      v49 = &v19;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v6 + 14));
      v54 = 1LL;
      v53 = &v57;
      v55 = &v58;
      v56 = 1LL;
      TlgWrite(v14, &unk_180683FA5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v15 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
    if ( *(_DWORD *)v15 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
    {
      v16 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v24 = &v19;
      v19 = v16;
      v25 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v27 = 4LL;
      v18 = CurrentThreadId;
      v30 = &v58;
      v26 = &v18;
      v29 = 1LL;
      v28 = &v57;
      v31 = 1LL;
      TlgWrite(v15, &unk_180683F41, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v23);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
