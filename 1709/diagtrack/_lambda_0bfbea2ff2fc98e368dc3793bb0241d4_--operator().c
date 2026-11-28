/*
 * XREFs of _lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator() @ 0x1800A2300
 * Callers:
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800AADA4 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180109634 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

void lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()()
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper **v0; // r9
  unsigned __int64 OwnerTraceProfileHash; // rax
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  unsigned __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*v0);
      v8 = 0;
      v4 = OwnerTraceProfileHash;
      v6 = &v4;
      v7 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E32DF, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
