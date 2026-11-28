/*
 * XREFs of ?s_GetAbsoluteFriendlyName@COtherUsersFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802D87B0
 * Callers:
 *     ?GetDisplayNameOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802D60F0 (-GetDisplayNameOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolder::s_GetAbsoluteFriendlyName(
        LPCITEMIDLIST *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return COtherUsersFolder::_GetAbsoluteName(a1, a2, 0xC000u, a3);
}
