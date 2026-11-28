/*
 * XREFs of _Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty_::_1_::dtor$1 @ 0x180106711
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 48);
}
