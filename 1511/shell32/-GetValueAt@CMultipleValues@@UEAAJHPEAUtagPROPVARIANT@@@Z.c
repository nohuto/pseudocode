/*
 * XREFs of ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180524D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x180014008 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CMultipleValues::GetValueAt(HDSA *this, int a2, struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  const PROPVARIANT *ItemPtr; // rax

  v6 = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(this[7], a2);
    if ( ItemPtr )
      return (unsigned int)PropVariantCopy(a3, ItemPtr);
  }
  return (unsigned int)v6;
}
