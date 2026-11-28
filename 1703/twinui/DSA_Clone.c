/*
 * XREFs of DSA_Clone @ 0x1800AE3D0
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x180075630 (-s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x1800AE44C (DSA_Preallocate.c)
 *     DSA_Create @ 0x1800AE500 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800B8500 (DSA_Destroy.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

_DSA *__fastcall DSA_Clone(_DSA *pdsa)
{
  _DSA *v2; // rbx
  __int64 cItem; // rax
  unsigned __int64 v4; // rsi

  v2 = DSA_Create(pdsa->cbItem, pdsa->cItemGrow);
  if ( v2 )
  {
    cItem = (unsigned int)pdsa->cItem;
    v4 = cItem * pdsa->cbItem;
    if ( v4 <= 0xFFFFFFFF && DSA_Preallocate(v2, cItem) )
    {
      memcpy_0(v2->aItem, pdsa->aItem, (unsigned int)v4);
      v2->cItem = pdsa->cItem;
    }
    else
    {
      DSA_Destroy(v2);
      return 0LL;
    }
  }
  return v2;
}
