/*
 * XREFs of ?s_GetDisplayName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804A5C90
 * Callers:
 *     ?GetDisplayNameOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804A4040 (-GetDisplayNameOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::s_GetDisplayName(
        struct CHomeGroupUserFolder *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return CHomeGroupUserFolder::_GetString(a1, a2, &PKEY_ItemNameDisplay, a3);
}
