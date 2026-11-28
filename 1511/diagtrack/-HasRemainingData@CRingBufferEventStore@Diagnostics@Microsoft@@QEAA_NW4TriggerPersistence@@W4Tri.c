/*
 * XREFs of ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18001DD08
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083E5C (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800405F4 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(__int64 a1, __int64 a2, char a3)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  double PercentageFull; // xmm0_8

  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  LOBYTE(v6) = a3;
  LOBYTE(v7) = -1;
  PercentageFull = Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(a1, v7, v6);
  LeaveCriticalSection(v5);
  return PercentageFull > 0.0;
}
