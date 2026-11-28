/*
 * XREFs of ?ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802E8760
 * Callers:
 *     <none>
 * Callees:
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802E87A8 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 */

__int64 __fastcall CBitBucket::ParseDisplayName(
        CBitBucket *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  struct _ITEMIDLIST_RELATIVE *v7; // rax

  if ( !a6 )
    return 2147942487LL;
  *a6 = 0LL;
  if ( !a4 )
    return 2147942487LL;
  v7 = CBitBucket::PathToIDList((CBitBucket *)((char *)this - 8), a4);
  *a6 = v7;
  return v7 == 0LL ? 0x80004005 : 0;
}
