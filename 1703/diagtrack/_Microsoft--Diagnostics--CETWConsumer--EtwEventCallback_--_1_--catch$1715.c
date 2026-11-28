/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$1715 @ 0x180090B9C
 * Callers:
 *     <none>
 * Callees:
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800428D8 (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch_1715(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // eax

  Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
    *(Microsoft::Diagnostics::CHeartBeat ***)(a2 + 632),
    (const struct _GUID *)(*(_QWORD *)(a2 + 624) + 24LL));
  v4 = wil::ResultFromCaughtException(v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 2936),
    (void *)0x43A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v4);
  return &loc_180045A4C;
}
