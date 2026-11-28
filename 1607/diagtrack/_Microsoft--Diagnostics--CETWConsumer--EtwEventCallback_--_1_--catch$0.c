/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$0 @ 0x180057CA8
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800FD5E4 (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch_0(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // eax
  int v6; // [rsp+18h] [rbp-40h]

  Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
    *(Microsoft::Diagnostics::CETWConsumer **)(a2 + 312),
    (const struct _GUID *)(*(_QWORD *)(a2 + 304) + 24LL));
  v4 = wil::ResultFromCaughtException(v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1320),
    (void *)0x354,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v4,
    v6);
  return &loc_180029C97;
}
