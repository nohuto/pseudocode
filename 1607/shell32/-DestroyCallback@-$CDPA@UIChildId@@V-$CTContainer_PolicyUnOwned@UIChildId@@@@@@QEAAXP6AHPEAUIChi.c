/*
 * XREFs of ?DestroyCallback@?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAXP6AHPEAUIChildId@@PEAX@Z1@Z @ 0x180091354
 * Callers:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800C6438 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18027F100 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IChildId,CTContainer_PolicyUnOwned<IChildId>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
  }
}
