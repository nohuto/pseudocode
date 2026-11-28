/*
 * XREFs of ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x18007E6D8
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800C07AC (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x18007E688 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18007E770 (-_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z.c)
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x1802DC348 (-FindNthElement@CNonFileTable@@AEAAXI@Z.c)
 */

void __fastcall CNonFileTable::Prune(CNonFileTable *this, struct _HashTable **a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  struct _DSA *v8; // rcx
  struct LOOKUP_ENTRY *ItemPtr; // rax
  CNonFileTable *v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_QWORD *)this )
    v7 = **(_DWORD **)this;
  else
    v7 = 0;
  if ( v7 >= *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v12 = *(_DWORD *)Global_WindowsStorage_MaxIcons() / 2;
    CNonFileTable::FindNthElement(this, v12);
    v11 = v12;
  }
  else
  {
    if ( !a3 )
      return;
    v8 = *(struct _DSA **)this;
    if ( *(_QWORD *)this )
      v3 = *(_DWORD *)v8;
    ItemPtr = (struct LOOKUP_ENTRY *)g_pfn_DSA_GetItemPtr(v8, 0);
    CNonFileTable::_PartitionOnValue(v10, ItemPtr, v3, 0x7FFFu, &v13);
    v11 = v13;
  }
  CNonFileTable::KeepN((HDSA *)this, a2, v11);
}
