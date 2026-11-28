/*
 * XREFs of _Microsoft::Diagnostics::CLatencyData::Fire_::_1_::dtor$2 @ 0x180055E1E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::Fire_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 64);
}
