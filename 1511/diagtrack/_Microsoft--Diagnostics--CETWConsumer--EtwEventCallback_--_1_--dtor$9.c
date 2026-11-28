/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$9 @ 0x180093814
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 432);
}
