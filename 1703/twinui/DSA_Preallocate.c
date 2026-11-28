/*
 * XREFs of DSA_Preallocate @ 0x1800AE44C
 * Callers:
 *     DSA_Clone @ 0x1800AE3D0 (DSA_Clone.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_Preallocate(_DSA *pdsa, int iNumberToAdd)
{
  unsigned int v2; // ebx
  int v4; // ecx
  unsigned int cItemAlloc; // edx
  int v6; // edi
  HANDLE ProcessHeap; // r10
  void *aItem; // r8
  unsigned __int128 v9; // rax
  void *v10; // rax
  unsigned int cItemGrow; // edi
  bool v12; // cc

  v2 = 0;
  if ( iNumberToAdd < 0 )
    return 0LL;
  v4 = iNumberToAdd + pdsa->cItem;
  if ( v4 < 0 )
    return 0LL;
  cItemAlloc = pdsa->cItemAlloc;
  if ( v4 <= cItemAlloc )
    return 1LL;
  v6 = cItemAlloc + pdsa->cItemGrow;
  if ( v4 > (unsigned int)v6 )
    v6 = v4;
  if ( v6 <= 0 || v6 >= 0x7FFFFFFF / pdsa->cbItem )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  aItem = pdsa->aItem;
  v9 = pdsa->cbItem * (unsigned __int128)(unsigned __int64)v6;
  if ( is_mul_ok(pdsa->cbItem, v6) )
  {
    v10 = aItem
        ? HeapReAlloc(ProcessHeap, DWORD2(v9), aItem, pdsa->cbItem * (__int64)v6)
        : HeapAlloc(ProcessHeap, DWORD2(v9), pdsa->cbItem * (__int64)v6);
    if ( v10 )
    {
      pdsa->cItemAlloc = v6;
      v2 = 1;
      cItemGrow = (unsigned int)v6 >> 2;
      v12 = pdsa->cItemGrow <= cItemGrow;
      pdsa->aItem = v10;
      if ( !v12 )
        cItemGrow = pdsa->cItemGrow;
      pdsa->cItemGrow = cItemGrow;
    }
  }
  return v2;
}
