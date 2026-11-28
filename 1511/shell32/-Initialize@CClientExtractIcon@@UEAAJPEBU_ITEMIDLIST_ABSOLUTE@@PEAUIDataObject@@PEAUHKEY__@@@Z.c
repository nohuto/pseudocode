/*
 * XREFs of ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803340F0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegDuplicateKey @ 0x18008EA24 (SHRegDuplicateKey.c)
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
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
  IDList = DataObj_GetIDList((__int64)a3, 0, (LPITEMIDLIST *)this + 11);
  v8 = (HKEY)*((_QWORD *)this + 16);
  v9 = IDList;
  if ( v8 )
    RegCloseKey(v8);
  if ( a4 )
    return (unsigned int)SHRegDuplicateKey(a4, 1u, (HKEY *)this + 16);
  return v9;
}
