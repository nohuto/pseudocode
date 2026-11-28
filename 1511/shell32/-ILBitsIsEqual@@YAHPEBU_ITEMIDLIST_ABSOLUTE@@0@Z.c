/*
 * XREFs of ?ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803840D4
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180382E80 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

__int64 __fastcall ILBitsIsEqual(const struct _ITEMIDLIST_ABSOLUTE *Buf1, const struct _ITEMIDLIST_ABSOLUTE *Buf2)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  _DWORD *v6; // rdx

  v4 = 0;
  v5 = ILGetSizeAndDepth(Buf1, 0LL);
  if ( v5 == (unsigned int)ILGetSizeAndDepth(Buf2, v6) )
    return memcmp_0(Buf1, Buf2, v5) == 0;
  return v4;
}
