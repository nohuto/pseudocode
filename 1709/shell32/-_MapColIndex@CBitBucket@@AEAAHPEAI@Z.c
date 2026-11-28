/*
 * XREFs of ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x1802BC348
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802B94A0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z @ 0x1802B9E90 (-GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802B9F50 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1802BA5C0 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::_MapColIndex(CBitBucket *this, unsigned int *a2)
{
  if ( *a2 <= 2 )
    return 1LL;
  *a2 -= 2;
  return 0LL;
}
