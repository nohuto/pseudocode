/*
 * XREFs of _wil::cloud_store::subscribe_with_id_::_1_::dtor$20 @ 0x1803D69A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store::subscribe_with_id_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  pplx::cancellation_token::~cancellation_token((pplx::details::_RefCounterBase **)(a2 + 168));
}
