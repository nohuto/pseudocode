/*
 * XREFs of _Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor$1 @ 0x180055B94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>((_QWORD *)(a2 + 128));
}
