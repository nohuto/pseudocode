/*
 * XREFs of ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x180022E18
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180020258 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers(__int64 a1, char a2)
{
  __int64 (__fastcall **v4)(); // [rsp+20h] [rbp-48h] BYREF
  char v5; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall ***v6)(); // [rsp+58h] [rbp-10h]

  Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)xmmword_18024C4F8, a2);
  v4 = off_18019C2D0;
  v5 = a2;
  v6 = &v4;
  return Microsoft::Diagnostics::CTenantManager::DoForEachTenant(*(&xmmword_18024C578 + 1), &v4);
}
