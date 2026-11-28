/*
 * XREFs of ?DestroyCallback@?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAXP6AHPEAU_tagpropertykey@@PEAX@Z1@Z @ 0x180287E68
 * Callers:
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1802C4448 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     SHResolveUserNames @ 0x1802C4910 (SHResolveUserNames.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180335270 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1803353D0 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
    *a1 = 0LL;
  }
}
