/*
 * XREFs of ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083E5C
 * Callers:
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 * Callees:
 *     ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18001DD08 (-HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Tri.c)
 *     ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180083ECC (-ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086ED8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::NotifyInternetPresentUpdate(
        Microsoft::Diagnostics::CAsimovUploader *this,
        __int64 a2)
{
  __int64 v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v4, &unk_18012AEA4, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData((__int64)xmmword_180176CE0, a2, 1)
    || (LOBYTE(v3) = 1,
        !(unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
                            xmmword_180176CE0,
                            v3)) )
  {
    Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(this);
  }
}
