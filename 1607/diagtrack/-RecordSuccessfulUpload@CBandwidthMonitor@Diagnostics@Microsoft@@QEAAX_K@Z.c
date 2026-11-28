/*
 * XREFs of ?RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18008C7B0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008C8A8 (-UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(
        Microsoft::Diagnostics::CBandwidthMonitor *this,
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
  Microsoft::Diagnostics::CBandwidthMonitor::UpdateMovingWindowToCurrentDay(this);
  if ( (unsigned int)hProvider > 5
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v7 = 8LL;
    v6 = (char *)this + 232;
    v8 = (char *)this + 240;
    v10 = &v12;
    v9 = 4LL;
    v11 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016AA0B, v3, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * *((unsigned int *)this + 60)) += v12;
  (*(void (__fastcall **)(Microsoft::Diagnostics::CBandwidthMonitor *))(*(_QWORD *)this + 8LL))(this);
}
