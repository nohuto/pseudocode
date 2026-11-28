/*
 * XREFs of ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180083ECC
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083E5C (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  bool v6; // di

  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v4 = *(_QWORD *)(a1 + 8 * v3);
  v5 = v3;
  v6 = 0;
  if ( !*(_QWORD *)(v4 + 96) )
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 8 * v5 + 16) + 96LL) == 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  return v6;
}
