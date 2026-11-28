/*
 * XREFs of SHFullIDListFromFolderAndRelativeItem @ 0x18020C8F0
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180209984 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ILFree_0 @ 0x18000F510 (ILFree_0.c)
 *     SHGetIDListFromObject_0 @ 0x18000F528 (SHGetIDListFromObject_0.c)
 */

__int64 __fastcall SHFullIDListFromFolderAndRelativeItem(IUnknown *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST v6; // rax
  ITEMIDLIST *v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = SHGetIDListFromObject_0(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v6 = ILCombine(ppidl, a2);
    v7 = ppidl;
    *a3 = v6;
    v5 = v6 == 0LL ? 0x8007000E : 0;
    ILFree_0(v7);
  }
  return (unsigned int)v5;
}
