/*
 * XREFs of _Microsoft::Diagnostics::CAgentETWConsumer::EtwEventCallback_::_1_::catch$146 @ 0x18015A773
 * Callers:
 *     <none>
 * Callees:
 *     ?IncreaseDroppedOnDecodingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800037D8 (-IncreaseDroppedOnDecodingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAgentETWConsumer::EtwEventCallback_::_1_::catch_146(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // eax

  Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnDecodingCounter(xmmword_18024C538);
  v4 = wil::ResultFromCaughtException(v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 376),
    (void *)0x2A4,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)v4);
  return &loc_18015A708;
}
