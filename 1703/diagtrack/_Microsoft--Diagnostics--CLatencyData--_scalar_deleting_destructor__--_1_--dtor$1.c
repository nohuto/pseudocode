/*
 * XREFs of _Microsoft::Diagnostics::CLatencyData::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1800E403A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::_scalar_deleting_destructor__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 40);
}
