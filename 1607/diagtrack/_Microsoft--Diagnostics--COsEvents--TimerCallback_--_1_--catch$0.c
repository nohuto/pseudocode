/*
 * XREFs of _Microsoft::Diagnostics::COsEvents::TimerCallback_::_1_::catch$0 @ 0x18005BBE6
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::COsEvents::TimerCallback_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  if ( (unsigned int)hProvider > 2
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B8A8, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 56));
  }
  return &loc_18004C0DA;
}
