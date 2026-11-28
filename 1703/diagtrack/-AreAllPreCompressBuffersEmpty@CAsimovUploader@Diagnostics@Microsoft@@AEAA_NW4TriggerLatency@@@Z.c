/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x180022B50
 * Callers:
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022E60 (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x1800200BC (-ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty(__int64 a1, char a2)
{
  __int128 v4; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall **v5)(); // [rsp+30h] [rbp-40h] BYREF
  __int128 v6; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall ***v7)(); // [rsp+68h] [rbp-8h]
  __int64 v8; // [rsp+80h] [rbp+10h] BYREF

  v8 = a1;
  if ( !Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty((__int64)xmmword_18024C4F8, a2) )
    return 0;
  *((_QWORD *)&v4 + 1) = &v8;
  LOBYTE(v4) = a2;
  v5 = off_18019C308;
  v7 = &v5;
  LOBYTE(v8) = 0;
  v6 = v4;
  Microsoft::Diagnostics::CTenantManager::DoForEachTenant(*(&xmmword_18024C578 + 1), &v5);
  return v8;
}
