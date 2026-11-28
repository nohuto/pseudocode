/*
 * XREFs of ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1801D33DC
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D2B70 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x18002C2C8 (FindIDListbyFilterFlags.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801D345C (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180477878 (ModifyOrRemoveItemFilterByIndex.c)
 */

__int64 __fastcall CDefView::_NavigateTextFilter(CDefView *this, __int64 a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 91), a2, &v7, 0LL) < 0 )
    v4 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)this + 90), (struct _ITEMIDLIST_RELATIVE **)&pv);
  else
    v4 = ModifyOrRemoveItemFilterByIndex(*((_QWORD *)this + 91), v7, v3, &pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = CDefView::_NavigateTextFilterWorker(this, (struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
    CoTaskMemFree(pv);
  }
  return v5;
}
