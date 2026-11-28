/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C0099200
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 *     IPSecInitializeUpcallModule @ 0x1C01FB348 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01FB3D4 (IPSecInitializeNsConnectionModule.c)
 *     IPsecFwdStateInit @ 0x1C01FB5E4 (IPsecFwdStateInit.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C01FB6DC (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C01FB780 (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C01FB860 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IdpStateInit @ 0x1C02150EC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0215158 (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
