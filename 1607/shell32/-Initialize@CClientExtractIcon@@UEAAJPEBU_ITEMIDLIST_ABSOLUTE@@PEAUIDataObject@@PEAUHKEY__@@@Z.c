/*
 * XREFs of ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803D7040
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHRegDuplicateKey @ 0x18009D2A0 (SHRegDuplicateKey.c)
 */

__int64 __fastcall CClientExtractIcon::Initialize(
        CClientExtractIcon *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  unsigned int IDList; // eax
  HKEY v8; // rcx
  unsigned int v9; // ebx

  CoTaskMemFree(*((LPVOID *)this + 11));
  IDList = DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)this + 11);
  v8 = (HKEY)*((_QWORD *)this + 16);
  v9 = IDList;
  if ( v8 )
    RegCloseKey(v8);
  if ( a4 )
    return (unsigned int)SHRegDuplicateKey(a4, 1u, (HKEY *)this + 16);
  return v9;
}
