/*
 * XREFs of ?RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D8AF0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x18016074C (-RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D8BF0 (-UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(
        Microsoft::Diagnostics::CBandwidthMonitor *this,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-19h] BYREF
  char *v6; // [rsp+50h] [rbp+7h]
  __int64 v7; // [rsp+58h] [rbp+Fh]
  char *v8; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  __int64 *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  __int64 v12; // [rsp+B8h] [rbp+6Fh] BYREF

  v12 = a2;
  Microsoft::Diagnostics::CBandwidthMonitor::UpdateMovingWindowToCurrentDay(this);
  if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v7 = 8LL;
    v6 = (char *)this + 320;
    v8 = (char *)this + 328;
    v10 = &v12;
    v9 = 4LL;
    v11 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8716, v3, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * *((unsigned int *)this + 82)) += v12;
  (*(void (__fastcall **)(Microsoft::Diagnostics::CBandwidthMonitor *))(*(_QWORD *)this + 8LL))(this);
}
