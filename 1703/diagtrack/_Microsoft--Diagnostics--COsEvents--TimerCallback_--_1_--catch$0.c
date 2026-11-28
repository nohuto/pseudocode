/*
 * XREFs of _Microsoft::Diagnostics::COsEvents::TimerCallback_::_1_::catch$0 @ 0x180093B26
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::COsEvents::TimerCallback_::_1_::catch_0(__int64 a1, __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9CB0, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 56));
  return &loc_18006BFFA;
}
