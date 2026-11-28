/*
 * XREFs of ?DestroyCallback@?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@QEAAXP6AHPEAU_SID@@PEAX@Z1@Z @ 0x18030EE84
 * Callers:
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x18030FC48 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     SHResolveUserNames @ 0x180310100 (SHResolveUserNames.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<_SID,CTContainer_PolicyUnOwned<_SID>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
    *a1 = 0LL;
  }
}
