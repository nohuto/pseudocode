/*
 * XREFs of ?HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180022BC4
 * Callers:
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022E60 (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180020038 (-HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Tri.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(__int64 a1, char a2, char a3)
{
  __int128 v5; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall **v6)(); // [rsp+30h] [rbp-40h] BYREF
  __int128 v7; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall ***v8)(); // [rsp+68h] [rbp-8h]
  char v9; // [rsp+88h] [rbp+18h] BYREF

  v9 = a2;
  if ( Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData((__int64)xmmword_18024C4F8, 255, a3) )
    return 1;
  *((_QWORD *)&v5 + 1) = &v9;
  LOBYTE(v5) = -1;
  v6 = off_18019C298;
  BYTE1(v5) = a3;
  v8 = &v6;
  v9 = 0;
  v7 = v5;
  Microsoft::Diagnostics::CTenantManager::DoForEachTenant(*(&xmmword_18024C578 + 1), &v6);
  return v9;
}
