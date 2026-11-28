/*
 * XREFs of ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180289C60
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180287B10 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18028A6C0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18028C7A0 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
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
