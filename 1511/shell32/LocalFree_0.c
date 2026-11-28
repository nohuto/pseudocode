/*
 * XREFs of LocalFree_0 @ 0x1801666D0
 * Callers:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180578DE4 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180578F64 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18057918C (-SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1805792A0 (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057945C (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     GetBusType @ 0x18057A92C (GetBusType.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x18057CC6C (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18057D25C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18057DA44 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18057DAE4 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
