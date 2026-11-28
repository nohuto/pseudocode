/*
 * XREFs of _Microsoft::Diagnostics::COsEvents::TimerCallback_::_1_::catch$0 @ 0x180099030
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::COsEvents::TimerCallback_::_1_::catch_0(__int64 a1, __int64 a2)
{
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A834, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 56));
  return &loc_1800853CA;
}
