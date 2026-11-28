/*
 * XREFs of ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x18038B2D8
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180386B80 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18038B5D4 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 * Callees:
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18038BA68 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetSourceCount(const struct _ITEMID_CHILD *a1)
{
  __int64 v1; // rcx

  if ( (int)CMergedFolder::_IsWrap(a1) < 0 )
    return 0LL;
  else
    return *(unsigned int *)(v1 + 12);
}
