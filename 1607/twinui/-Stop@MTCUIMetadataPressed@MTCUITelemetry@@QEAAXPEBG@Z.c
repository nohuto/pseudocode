/*
 * XREFs of ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x180570A10
 * Callers:
 *     _lambda_02d84cf82a526e200791eb74bf45b634_::operator() @ 0x18056F4E8 (_lambda_02d84cf82a526e200791eb74bf45b634_--operator().c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x180571140 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802EB34C (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Instance@MTCUILogging@@KAPEAV1@XZ @ 0x180567FE0 (-Instance@MTCUILogging@@KAPEAV1@XZ.c)
 */

void __fastcall MTCUITelemetry::MTCUIMetadataPressed::Stop(MTCUITelemetry::MTCUIMetadataPressed *this, const WCHAR *a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  struct MTCUILogging *v7; // rax
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  DWORD v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  const struct _TlgProvider_t *v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h]
  char v32[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+9Ch] [rbp-64h]
  char v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  char v40[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  char v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  char v48[16]; // [rsp+100h] [rbp+0h] BYREF
  char v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  char v53[16]; // [rsp+130h] [rbp+30h] BYREF
  char v54[16]; // [rsp+140h] [rbp+40h] BYREF
  char v55[16]; // [rsp+150h] [rbp+50h] BYREF
  char v56[32]; // [rsp+160h] [rbp+60h] BYREF
  int *v57; // [rsp+180h] [rbp+80h]
  int v58; // [rsp+188h] [rbp+88h]
  int v59; // [rsp+18Ch] [rbp+8Ch]
  DWORD *v60; // [rsp+190h] [rbp+90h]
  int v61; // [rsp+198h] [rbp+98h]
  int v62; // [rsp+19Ch] [rbp+9Ch]
  char v63[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v7 = MTCUILogging::Instance();
  if ( v6 )
  {
    if ( **((_DWORD **)v7 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
    {
      v8 = v6[1];
      v9 = (const CHAR *)*((_QWORD *)v6 + 6);
      v31 = 0;
      v25 = v8;
      v29 = &v25;
      v30 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, v9);
      v10 = (const CHAR *)*((_QWORD *)v6 + 15);
      v35 = 0;
      v33 = v6 + 14;
      v34 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v10);
      v11 = *v6;
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v39 = 0;
      v26 = v11;
      v37 = &v26;
      v38 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v12);
      v13 = v6[6];
      v14 = (const CHAR *)*((_QWORD *)v6 + 8);
      v43 = 0;
      v27 = v13;
      v41 = &v27;
      v42 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v14);
      v15 = v6[18];
      v16 = (const CHAR *)*((_QWORD *)v6 + 10);
      v47 = 0;
      v23 = v15;
      v45 = &v23;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v6 + 11));
      v17 = v6[24];
      v18 = (const CHAR *)*((_QWORD *)v6 + 13);
      v52 = 0;
      v24 = v17;
      v50 = &v24;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v6 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, a2);
      TlgWrite(v19, &unk_1806A2A2E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
    if ( *(_DWORD *)v20 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
    {
      v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v59 = 0;
      v57 = &v24;
      v24 = v21;
      v58 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v62 = 0;
      v23 = CurrentThreadId;
      v61 = 4;
      v60 = &v23;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, a2);
      TlgWrite(v20, &unk_1806A2B41, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v56);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
