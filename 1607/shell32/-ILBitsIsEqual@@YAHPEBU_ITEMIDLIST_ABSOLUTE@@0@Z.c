/*
 * XREFs of ?ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E080C
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803DF3B0 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 */

__int64 __fastcall ILBitsIsEqual(const struct _ITEMIDLIST_ABSOLUTE *Buf1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int *v5; // rdx
  const struct _ITEMIDLIST_RELATIVE *v6; // r11
  const void *v7; // r11

  v3 = 0;
  v4 = ILGetSizeAndDepth(Buf1, 0LL);
  if ( v4 == (unsigned int)ILGetSizeAndDepth(v6, v5) )
    return memcmp_0(Buf1, v7, v4) == 0;
  return v3;
}
