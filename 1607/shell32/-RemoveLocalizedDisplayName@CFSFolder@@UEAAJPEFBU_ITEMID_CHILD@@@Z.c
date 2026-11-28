/*
 * XREFs of ?RemoveLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18043D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x180173D48 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::RemoveLocalizedDisplayName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3)
{
  const struct IDFOLDER *v5; // rax

  v5 = CFSFolder::_IsValidID(this, a2, a3);
  return CFSFolder::_SetLocalizedDisplayName((CFSFolder *)((char *)this - 88), a2, v5, 1, 0LL);
}
