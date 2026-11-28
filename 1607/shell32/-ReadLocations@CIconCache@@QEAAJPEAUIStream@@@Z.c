/*
 * XREFs of ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800C06FC
 * Callers:
 *     IconCacheRestore @ 0x18002A688 (IconCacheRestore.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800BFFD0 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800C0340 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 */

__int64 __fastcall CIconCache::ReadLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rdi
  int **v4; // rsi
  __int64 result; // rax
  int v6; // ebx
  _DWORD *ItemPtr; // rax

  v2 = g_pIconCache;
  v4 = (int **)((char *)g_pIconCache + 40);
  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(
             (HDSA *)g_pIconCache + 5,
             a2,
             *((struct _HashTable ***)g_pIconCache + 7));
  if ( (int)result >= 0 )
  {
    if ( *v4 )
      v6 = **v4;
    else
      v6 = 0;
    while ( --v6 >= 0 )
    {
      if ( (*(_BYTE *)g_pfn_DSA_GetItemPtr((HDSA)*v4, v6) & 3) == 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)*v4, v6);
        *(_WORD *)ItemPtr = 0;
        ItemPtr[4] = *((_DWORD *)v4 + 2);
        *((_DWORD *)v4 + 2) = v6;
      }
    }
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load((HDSA *)v2 + 1, a2, *((struct _HashTable ***)v2 + 7));
    if ( (int)result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load((HDSA *)v2 + 3, a2, *((struct _HashTable ***)v2 + 7));
  }
  return result;
}
