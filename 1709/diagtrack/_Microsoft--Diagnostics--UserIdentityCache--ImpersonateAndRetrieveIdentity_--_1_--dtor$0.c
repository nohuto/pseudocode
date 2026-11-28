/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x1801823D3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>((ImpersonationScope **)(a2 + 64), a2);
}
