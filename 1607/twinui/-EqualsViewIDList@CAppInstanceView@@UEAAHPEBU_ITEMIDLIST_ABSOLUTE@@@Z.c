/*
 * XREFs of ?EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180464040
 * Callers:
 *     ?NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180467EE0 (-NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CAppInstanceView::EqualsViewIDList(CAppInstanceView *this, const ITEMIDLIST *a2)
{
  BOOL v3; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+8h] BYREF

  ppidl = 0LL;
  v3 = !*((_BYTE *)this + 176) && SHGetIDListFromObject(*((IUnknown **)this + 26), &ppidl) >= 0 && ILIsEqual(a2, ppidl);
  v4 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v4);
  return v3;
}
