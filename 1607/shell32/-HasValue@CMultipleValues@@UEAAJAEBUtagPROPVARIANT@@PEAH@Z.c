/*
 * XREFs of ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180265DA0
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180265830 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180266390 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1800020B8 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CMultipleValues::HasValue(HDSA *this, const struct tagPROPVARIANT *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  _DWORD *v8; // rax
  const PROPVARIANT *ItemPtr; // rax

  v6 = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( v6 >= 0 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      v8 = this[7];
      if ( v8 )
        LODWORD(v8) = *v8;
      if ( v7 >= (int)v8 )
        break;
      ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(this[7], v7);
      if ( !PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 4) )
      {
        v6 = 0;
        if ( a3 )
          *a3 = v7;
      }
      ++v7;
    }
    while ( v6 == 1 );
  }
  return (unsigned int)v6;
}
