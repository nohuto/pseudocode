/*
 * XREFs of ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803D1630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::CompareIDs(
        unsigned __int64 this,
        unsigned __int16 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  return CompareIDsImpl((struct IShellFolder2 *)(-(__int64)(this != 32) & this), a2, a3, a4);
}
