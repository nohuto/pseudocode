/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty @ 0x1C00BEDEC
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00BDA44 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0152E80 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0154294 (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C00BEE20 (EQoSCleanupPolicyTable.c)
 */

char __fastcall EQoSpCleanupPolicyTableIfEmpty(__int64 a1)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]

  v2 = 0;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 40) != a1 + 40 )
    return 0;
  EQoSCleanupPolicyTable(a1, &v2);
  return 1;
}
