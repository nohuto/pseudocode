/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C00ADBF0
 * Callers:
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 *     IPSecInitializeUpcallModule @ 0x1C02235E4 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02236D4 (IPSecInitializeNsConnectionModule.c)
 *     IPsecFwdStateInit @ 0x1C0223974 (IPsecFwdStateInit.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0223A74 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0223B08 (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C0223C14 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IdpStateInit @ 0x1C023E0FC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C023E16C (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
