/*
 * XREFs of ?DestroyCallback@?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAAXP6AHPEAUIAssocHandler@@PEAX@Z1@Z @ 0x1802CED50
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802CF0A0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803CBFF8 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
  }
}
