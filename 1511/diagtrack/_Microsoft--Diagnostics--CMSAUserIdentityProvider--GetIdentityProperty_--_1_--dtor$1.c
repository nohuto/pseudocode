/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::dtor$1 @ 0x180094D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 56);
}
