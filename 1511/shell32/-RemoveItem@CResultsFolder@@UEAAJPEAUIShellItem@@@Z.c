/*
 * XREFs of ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x180384F30
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180384DB0 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::RemoveItem(CResultsFolder *this, IUnknown *punk)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = CResultsFolder::RemoveIDList(this, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
