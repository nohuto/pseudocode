/*
 * XREFs of ?EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037EF40
 * Callers:
 *     ?NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180382CC0 (-NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAppInstanceView::EqualsViewIDList(CAppInstanceView *this, const _ITEMIDLIST_ABSOLUTE *pidl)
{
  BOOL v3; // ebx
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlCurrent; // [rsp+30h] [rbp+8h] BYREF

  spidlCurrent._obj = 0LL;
  v3 = !LOBYTE(this->_itemIdsSelected._parrayT)
    && SHGetIDListFromObject((IUnknown *)this->_hwndBridge, &spidlCurrent._obj) >= 0
    && ILIsEqual(pidl, spidlCurrent._obj);
  obj = spidlCurrent._obj;
  spidlCurrent._obj = 0LL;
  CoTaskMemFree(obj);
  return v3;
}
