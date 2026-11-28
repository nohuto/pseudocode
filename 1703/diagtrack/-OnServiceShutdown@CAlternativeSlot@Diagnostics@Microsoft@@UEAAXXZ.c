/*
 * XREFs of ?OnServiceShutdown@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801492F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180146A00 (-OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149EC4 (-StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAlternativeSlot::OnServiceShutdown(
        Microsoft::Diagnostics::CAlternativeSlot *this)
{
  const GUID *v2; // r9
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  int started; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *p_started; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = -2LL;
  try
  {
    Microsoft::Diagnostics::CTraceSlot::OnServiceShutdown(this);
    if ( unk_18024C5CC )
    {
      started = Microsoft::Diagnostics::CAlternativeSlot::StartShutdownTrace(this);
      if ( started < 0 && (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        p_started = &started;
        v9 = 4;
        v10 = 0;
        TlgWrite(v3, &unk_1801D15A3, v4, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x288,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)v2);
  }
}
