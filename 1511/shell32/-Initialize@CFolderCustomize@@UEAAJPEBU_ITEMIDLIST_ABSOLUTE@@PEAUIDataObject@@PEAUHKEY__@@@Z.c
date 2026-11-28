/*
 * XREFs of ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180284D50
 * Callers:
 *     <none>
 * Callees:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 */

HRESULT __fastcall CFolderCustomize::Initialize(
        CFolderCustomize *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  LPCITEMIDLIST *v4; // rbx
  HRESULT result; // eax

  v4 = (LPCITEMIDLIST *)((char *)this + 24);
  if ( !a2 )
  {
    result = DataObj_GetIDList((__int64)a3, 0, (LPITEMIDLIST *)this + 3);
    goto LABEL_5;
  }
  if ( !Pidl_Set((volatile __int64 *)this + 3, a2) )
  {
    result = -2147024882;
LABEL_5:
    if ( result < 0 )
      return result;
  }
  return SHGetViewStatePropertyBag(*v4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 4);
}
