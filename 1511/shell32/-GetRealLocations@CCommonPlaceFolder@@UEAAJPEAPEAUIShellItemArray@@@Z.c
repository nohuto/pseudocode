/*
 * XREFs of ?GetRealLocations@CCommonPlaceFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180041A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonPlaceFolder::GetRealLocations(CCommonPlaceFolder *this, struct IShellItemArray **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x1000u, 0LL, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, a2);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
