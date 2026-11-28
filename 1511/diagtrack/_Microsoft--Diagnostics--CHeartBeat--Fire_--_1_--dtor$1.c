/*
 * XREFs of _Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor$1 @ 0x1800982D9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(a2 + 112);
}
