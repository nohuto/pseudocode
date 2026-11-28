/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor$4 @ 0x18012D116
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EtwSession::~EtwSession(
    (Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)(a2 + 80) + 288LL),
    a2);
}
