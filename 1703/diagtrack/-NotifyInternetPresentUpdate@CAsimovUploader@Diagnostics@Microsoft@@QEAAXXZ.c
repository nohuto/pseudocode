/*
 * XREFs of ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022E60
 * Callers:
 *     _lambda_c74dfbdf79ef3b13b38afab956495991_::operator() @ 0x180001B04 (_lambda_c74dfbdf79ef3b13b38afab956495991_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x180022B50 (-AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 *     ?HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180022BC4 (-HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4Trigge.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::NotifyInternetPresentUpdate(void **this, char a2)
{
  __int64 v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)this, &unk_1801C7D3A, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData((__int64)this, a2, 2)
    || !Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty(v3, 2) )
  {
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      this[4],
      0);
  }
}
