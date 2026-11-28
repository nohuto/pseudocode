/*
 * XREFs of ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180188D50
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180188720 (-ReportStopActivity@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Pa.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BE384 (-zInternalStop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KAPEAV12@XZ @ 0x180188AC0 (-Instance@InputDialTelemetry@InputDial@@KAPEAV12@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StopActivity(
        InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  struct InputDial::InputDialTelemetry *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  int v7; // ecx
  DWORD CurrentThreadId; // eax
  int v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  DWORD v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  DWORD v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  int v29; // [rsp+50h] [rbp-B8h] BYREF
  char v30[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  int v33; // [rsp+84h] [rbp-84h]
  char v34[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v35; // [rsp+98h] [rbp-70h]
  int v36; // [rsp+A0h] [rbp-68h]
  int v37; // [rsp+A4h] [rbp-64h]
  char v38[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v39; // [rsp+B8h] [rbp-50h]
  int v40; // [rsp+C0h] [rbp-48h]
  int v41; // [rsp+C4h] [rbp-44h]
  char v42[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v43; // [rsp+D8h] [rbp-30h]
  int v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E4h] [rbp-24h]
  char v46[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v47; // [rsp+F8h] [rbp-10h]
  int v48; // [rsp+100h] [rbp-8h]
  int v49; // [rsp+104h] [rbp-4h]
  char v50[16]; // [rsp+108h] [rbp+0h] BYREF
  char v51[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v52; // [rsp+128h] [rbp+20h]
  int v53; // [rsp+130h] [rbp+28h]
  int v54; // [rsp+134h] [rbp+2Ch]
  char v55[16]; // [rsp+138h] [rbp+30h] BYREF
  char v56[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v57; // [rsp+158h] [rbp+50h]
  int v58; // [rsp+160h] [rbp+58h]
  int v59; // [rsp+164h] [rbp+5Ch]
  int *v60; // [rsp+168h] [rbp+60h]
  int v61; // [rsp+170h] [rbp+68h]
  int v62; // [rsp+174h] [rbp+6Ch]
  char v63[16]; // [rsp+178h] [rbp+70h] BYREF
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v65; // [rsp+1A8h] [rbp+A0h]
  int v66; // [rsp+1B0h] [rbp+A8h]
  int v67; // [rsp+1B4h] [rbp+ACh]
  DWORD *v68; // [rsp+1B8h] [rbp+B0h]
  int v69; // [rsp+1C0h] [rbp+B8h]
  int v70; // [rsp+1C4h] [rbp+BCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = InputDial::InputDialTelemetry::Instance();
  if ( v4 )
  {
    if ( **((_DWORD **)v5 + 1) > 5u )
    {
      v9 = v4[1];
      v10 = (const CHAR *)*((_QWORD *)v4 + 6);
      v33 = 0;
      v25 = v9;
      v31 = &v25;
      v32 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 15);
      v37 = 0;
      v35 = v4 + 14;
      v36 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v11);
      v12 = *v4;
      v13 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v41 = 0;
      v26 = v12;
      v39 = &v26;
      v40 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v13);
      v14 = v4[6];
      v15 = (const CHAR *)*((_QWORD *)v4 + 8);
      v45 = 0;
      v27 = v14;
      v43 = &v27;
      v44 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v15);
      v16 = v4[18];
      v17 = (const CHAR *)*((_QWORD *)v4 + 10);
      v49 = 0;
      v28 = v16;
      v47 = &v28;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v4 + 11));
      v18 = v4[24];
      v19 = (const CHAR *)*((_QWORD *)v4 + 13);
      v54 = 0;
      v29 = v18;
      v52 = &v29;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 14));
      v20 = v4[2];
      v59 = 0;
      v62 = 0;
      v21 = (const CHAR *)*((_QWORD *)v4 + 5);
      v57 = &v23;
      v24 = v4[15];
      v23 = v20;
      v60 = &v24;
      v58 = 4;
      v61 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v21);
      TlgWrite(v22, &unk_18068D2D3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  else
  {
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v67 = 0;
      v65 = &v24;
      v24 = v7;
      v66 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v70 = 0;
      v23 = CurrentThreadId;
      v69 = 4;
      v68 = &v23;
      TlgWrite(v6, &unk_18068D41A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)((char *)this + 8));
}
