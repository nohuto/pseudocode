/*
 * XREFs of _lambda_a32d11f31f32a1840f7f8c5d7117c49d_::operator() @ 0x18008C260
 * Callers:
 *     ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008C8A8 (-UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_a32d11f31f32a1840f7f8c5d7117c49d_::operator()(
        LPCGUID pActivityId,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  __int64 v6; // rcx
  _QWORD v7[10]; // [rsp+30h] [rbp-68h] BYREF

  if ( (unsigned int)hProvider > 5 && (qword_1801CD860 & 0x1000000) != 0 )
  {
    result = qword_1801CD868 & 0x1000000;
    if ( (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      v6 = *(_QWORD *)&pActivityId->Data1;
      v7[5] = 8LL;
      v7[7] = 4LL;
      v7[9] = 8LL;
      v7[4] = v6 + 232;
      v7[6] = v6 + 240;
      v7[8] = *(_QWORD *)pActivityId->Data4;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_18016ABC1,
               pActivityId,
               a4,
               5u,
               (EVENT_DATA_DESCRIPTOR *)v7);
    }
  }
  return result;
}
