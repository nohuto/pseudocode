/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$10 @ 0x18009382C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 496);
}
