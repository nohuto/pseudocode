/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400683E0
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14005267C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     CheckAdminMembershipFromLUAToken @ 0x140067A14 (CheckAdminMembershipFromLUAToken.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x1400689A8 (GetLockoutUserInfoFromAuthInfoActual.c)
 *     IsUserAdminFromLUAToken @ 0x14006904C (IsUserAdminFromLUAToken.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
