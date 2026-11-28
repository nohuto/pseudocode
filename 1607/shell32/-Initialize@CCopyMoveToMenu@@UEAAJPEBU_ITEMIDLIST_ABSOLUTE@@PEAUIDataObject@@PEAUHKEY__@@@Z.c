/*
 * XREFs of ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804B8680
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 */

__int64 __fastcall CCopyMoveToMenu::Initialize(CCopyMoveToMenu *this, const ITEMIDLIST *a2, IUnknown *a3, HKEY a4)
{
  LPITEMIDLIST *v7; // rdi
  int IDList; // ebx
  BOOL v9; // eax

  if ( !a3 )
    return 2147942487LL;
  IUnknown_Set((IUnknown **)this + 6, a3);
  if ( a2 )
  {
    v9 = Pidl_Set((volatile __int64 *)this + 5, a2);
    IDList = 0;
    if ( !v9 )
      return (unsigned int)-2147024882;
  }
  else
  {
    v7 = (LPITEMIDLIST *)((char *)this + 40);
    IDList = DataObj_GetIDList(*((struct IDataObject **)this + 6), DOGIF_DEFAULT, (LPITEMIDLIST *)this + 5);
    if ( IDList >= 0 && !ILRemoveLastID(*v7) )
      return (unsigned int)-2147024809;
  }
  return (unsigned int)IDList;
}
