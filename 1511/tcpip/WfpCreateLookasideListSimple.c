/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C0093D38
 * Callers:
 *     IPSecInitializeUpcallModule @ 0x1C01E9DB8 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01E9EA0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecFwdStateInit @ 0x1C01EA12C (IPsecFwdStateInit.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C01EA224 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C01EA2C8 (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C01EA3A8 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitAllModules @ 0x1C01EA8CC (IPSecInitAllModules.c)
 *     IdpStateInit @ 0x1C0204000 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C020406C (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
