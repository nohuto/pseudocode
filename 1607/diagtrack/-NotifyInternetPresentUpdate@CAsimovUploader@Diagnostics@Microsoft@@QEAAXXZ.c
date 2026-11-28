/*
 * XREFs of ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000B4C0
 * Callers:
 *     _lambda_66d72d4b35db3247d0db74f15a613883_::operator() @ 0x180048190 (_lambda_66d72d4b35db3247d0db74f15a613883_--operator().c)
 * Callees:
 *     ?ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x18000B200 (-ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 *     ?HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000B288 (-HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLa.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000B520 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::NotifyInternetPresentUpdate(
        Microsoft::Diagnostics::CAsimovUploader *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A4AB, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData()
    || !Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty() )
  {
    Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(this);
  }
}
