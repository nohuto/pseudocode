/*
 * XREFs of ?MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803B9D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BAAAC (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 *     MapColumnToSCIDFromPropertyDescriptionList @ 0x1804FBB90 (MapColumnToSCIDFromPropertyDescriptionList.c)
 */

__int64 __fastcall CPublishedItemsFolder::MapColumnToSCID(
        CPublishedItemsFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return MapColumnToSCIDFromPropertyDescriptionList(*((_QWORD *)this + 19), a2, a3);
  return result;
}
