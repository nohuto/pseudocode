/*
 * XREFs of _Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor$0 @ 0x1800893B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(a2 + 128);
}
