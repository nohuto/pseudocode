/*
 * XREFs of ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180463950
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1801A3B20 (DSA_GetItemPtr.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180466D70 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     DSA_DeleteItem @ 0x180581150 (DSA_DeleteItem.c)
 */

__int64 __fastcall CMultipleValues::DeleteValue(HDSA *this, const struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  unsigned int HasValue; // edi
  PROPVARIANT *ItemPtr; // rax
  int i; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  HasValue = CMultipleValues::HasValue((CMultipleValues *)this, a2, &i);
  if ( !HasValue )
  {
    HasValue = -2147467259;
    ItemPtr = (PROPVARIANT *)g_pfn_DSA_GetItemPtr(this[7], i);
    if ( !ItemPtr )
      return HasValue;
    PropVariantClear(ItemPtr);
    if ( !g_pfn_DSA_DeleteItem(this[7], i) )
      return HasValue;
    *((_BYTE *)this + 64) = 1;
    HasValue = 0;
  }
  if ( HasValue != 1 )
    return HasValue;
  return v3;
}
