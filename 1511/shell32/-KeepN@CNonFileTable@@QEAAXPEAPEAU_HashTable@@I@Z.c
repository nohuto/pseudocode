/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800CC22C
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x1800CC198 (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18027CCC4 (-ResetContent@CIconCache@@QEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     LookupItemInHashTable @ 0x1800F03B0 (LookupItemInHashTable.c)
 */

void __fastcall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  unsigned int v6; // ebx
  _QWORD *ItemPtr; // rax

  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  while ( v6 > a3 )
  {
    if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, --v6) + 2) )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*this, v6);
      LookupItemInHashTable(a2, ItemPtr[2], 2LL);
    }
    g_pfn_DSA_DeleteItem(*this, v6);
  }
}
