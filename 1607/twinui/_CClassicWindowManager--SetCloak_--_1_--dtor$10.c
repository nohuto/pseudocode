/*
 * XREFs of _CClassicWindowManager::SetCloak_::_1_::dtor$10 @ 0x1801F6218
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CClassicWindowManager::SetCloak_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  IamAccess::SyncIamAccess::~SyncIamAccess((RTL_SRWLOCK **)(a2 + 112));
}
