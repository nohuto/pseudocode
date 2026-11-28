/*
 * XREFs of EQoSCleanupPolicyTable @ 0x1C015154C
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C01515BC (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01518D0 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C0153350 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C0207A40 (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C01532F4 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupUrlSection @ 0x1C0153388 (EQoSpCleanupUrlSection.c)
 */

void __fastcall EQoSCleanupPolicyTable(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 **v5; // rax
  __int64 v6; // rcx

  v4 = *a1;
  v5 = (__int64 **)a1[1];
  if ( *(__int64 **)(v4 + 8) != a1 || *v5 != a1 )
    __fastfail(3u);
  *v5 = (__int64 *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  EQoSpCleanupNetPolicyBlocks(a1, 0LL, a2);
  v6 = a1[7];
  if ( v6 )
    EQoSpCleanupUrlSection(v6, a2);
  ExFreePoolWithTag(a1, 0x74505145u);
}
