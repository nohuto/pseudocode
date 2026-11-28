/*
 * XREFs of ?Release@CCategorizableItemOnItemStore@@UEAAKXZ @ 0x18025B410
 * Callers:
 *     CCategorizableItemOnItemStore_Create @ 0x18025C884 (CCategorizableItemOnItemStore_Create.c)
 * Callees:
 *     ??_GCCategorizableItemOnItemStore@@AEAAPEAXI@Z @ 0x1802589AC (--_GCCategorizableItemOnItemStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategorizableItemOnItemStore::Release(CCategorizableItemOnItemStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCategorizableItemOnItemStore::`scalar deleting destructor'(this);
  return v1;
}
