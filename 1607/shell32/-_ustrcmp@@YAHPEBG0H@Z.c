/*
 * XREFs of ?_ustrcmp@@YAHPEBG0H@Z @ 0x1802A0364
 * Callers:
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x18043DF00 (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ustrcmp(PCNZWCH lpString1, PCNZWCH lpString2)
{
  return (unsigned int)(CompareStringW(0x400u, 0, lpString1, -1, lpString2, -1) - 2);
}
