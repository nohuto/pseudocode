/*
 * XREFs of _CPrivilegedPresentationOperations::SetShellCloak_::_1_::dtor$0 @ 0x1801EE99C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPrivilegedPresentationOperations::SetShellCloak_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  IamAccess::SyncIamAccess::~SyncIamAccess((RTL_SRWLOCK **)(a2 + 88));
}
