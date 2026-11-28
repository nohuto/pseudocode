/*
 * XREFs of ?SetLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180423410
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x18042C0D0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::SetLocalizedDisplayName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3)
{
  const struct IDFOLDER *v6; // rax

  v6 = (const struct IDFOLDER *)CFSFolder::_IsValidID(this, a2);
  return CFSFolder::_SetLocalizedDisplayName((CFSFolder *)((char *)this - 88), (LPCITEMIDLIST)a2, v6, 1, a3);
}
