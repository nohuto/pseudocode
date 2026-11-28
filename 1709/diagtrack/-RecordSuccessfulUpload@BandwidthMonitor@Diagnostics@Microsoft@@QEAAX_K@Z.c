/*
 * XREFs of ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18005DB80
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180058AD4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x180140920 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005E23C (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-9h] BYREF
  char *v6; // [rsp+50h] [rbp+17h]
  __int64 v7; // [rsp+58h] [rbp+1Fh]
  char *v8; // [rsp+60h] [rbp+27h]
  __int64 v9; // [rsp+68h] [rbp+2Fh]
  __int64 *v10; // [rsp+70h] [rbp+37h]
  __int64 v11; // [rsp+78h] [rbp+3Fh]
  __int64 v12; // [rsp+A8h] [rbp+6Fh] BYREF

  v12 = a2;
  Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(this);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v7 = 8LL;
    v6 = (char *)this + 328;
    v8 = (char *)this + 336;
    v10 = &v12;
    v9 = 4LL;
    v11 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF04F, v3, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * *((unsigned int *)this + 84)) += v12;
  (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *))(*(_QWORD *)this + 8LL))(this);
}
