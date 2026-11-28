/*
 * XREFs of ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180339E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::CompareIDs(
        unsigned __int64 this,
        unsigned __int16 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  return CompareIDsImpl((struct IShellFolder2 *)(-(__int64)(this != 40) & this), a2, a3, a4);
}
