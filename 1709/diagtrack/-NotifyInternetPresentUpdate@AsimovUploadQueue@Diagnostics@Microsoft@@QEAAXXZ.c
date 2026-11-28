/*
 * XREFs of ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077AF8
 * Callers:
 *     _lambda_b821056e67fe36874c4f8b326c04d905_::operator() @ 0x180075678 (_lambda_b821056e67fe36874c4f8b326c04d905_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatency@@@Z @ 0x180050C48 (-ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatenc.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite(this, &unk_1801DFF8B, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfRingBuffersHaveData(this, 0LL);
}
