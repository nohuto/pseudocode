/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x18038C090
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389C30 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x180389E68 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18038A944 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z @ 0x18038C028 (-_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMergedFolder::_ShouldMergeNamespaces(
        CMergedFolder *this,
        const struct CMergedFldrNamespace *a2,
        const struct CMergedFldrNamespace *a3)
{
  return a2 == a3
      || !*((_DWORD *)this + 38)
      || !a2
      || !a3
      || (*((_BYTE *)a2 + 32) & 2) == 0
      || *((_DWORD *)a2 + 9) == *((_DWORD *)a3 + 9);
}
