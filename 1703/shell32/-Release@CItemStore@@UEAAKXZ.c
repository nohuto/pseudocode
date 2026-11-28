/*
 * XREFs of ?Release@CItemStore@@UEAAKXZ @ 0x18032BCB0
 * Callers:
 *     ?Release@CItemStore@@W7EAAKXZ @ 0x180117D90 (-Release@CItemStore@@W7EAAKXZ.c)
 *     ?Release@CItemStore@@WBA@EAAKXZ @ 0x180117DA0 (-Release@CItemStore@@WBA@EAAKXZ.c)
 *     CItemStore_CreateInstance @ 0x18032C5E0 (CItemStore_CreateInstance.c)
 * Callees:
 *     ??_GCItemStore@@AEAAPEAXI@Z @ 0x18032A214 (--_GCItemStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStore::Release(CItemStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CItemStore::`scalar deleting destructor'(this);
  return v1;
}
