/*
 * XREFs of ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18018AFB0
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18001BFC0 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90 (_lambda_fce0a0994e2fccac5f3876b283263a06_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x180106C60 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180107778 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18053AEC0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18053B1D0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent_(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  DWORD Time; // ebx
  struct WindowManagementLogging *v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  DWORD v14; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v15; // [rsp+3Ch] [rbp-CCh] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  int v20; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  _SYSTEMTIME *v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  DWORD *v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  DWORD *v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  int *v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  int *v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  int *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  int *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  int *v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]

  if ( `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount == 1 )
  {
    GetSystemTime(&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime);
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime = timeGetTime();
  }
  if ( (`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::`local static guard' & 1) == 0 )
  {
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::`local static guard' |= 1u;
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = timeGetTime();
  }
  Time = timeGetTime();
  v15 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime;
  v14 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime;
  v10 = WindowManagementLogging::Instance();
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(v11, 0x400000000000uLL);
    if ( (_BYTE)v10 )
    {
      v23 = 4LL;
      v22 = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
      v26 = &v14;
      v28 = &v15;
      v30 = &v16;
      v32 = &v17;
      v18 = a5;
      v34 = &v18;
      v36 = &v19;
      v20 = a6;
      v38 = &v20;
      v24 = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime;
      v25 = 16LL;
      v27 = 4LL;
      v29 = 4LL;
      v16 = a3;
      v31 = 4LL;
      v17 = a2;
      v33 = 4LL;
      v35 = 4LL;
      v19 = a4;
      v37 = 4LL;
      v39 = 4LL;
      LOBYTE(v10) = TlgWrite(v12, &unk_18069CDE4, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  ++`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
  `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = Time;
  return (char)v10;
}
