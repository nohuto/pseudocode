/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C00995A4
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 *     IPSecInitializeUpcallModule @ 0x1C021121C (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C021130C (IPSecInitializeNsConnectionModule.c)
 *     IPsecFwdStateInit @ 0x1C02115AC (IPsecFwdStateInit.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C02116AC (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0211740 (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C0211824 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IdpStateInit @ 0x1C022A0FC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C022A16C (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
