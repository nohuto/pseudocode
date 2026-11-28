/*
 * XREFs of _Microsoft::Diagnostics::CLatencyData::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800E402A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::_scalar_deleting_destructor__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 80) + 8LL));
}
