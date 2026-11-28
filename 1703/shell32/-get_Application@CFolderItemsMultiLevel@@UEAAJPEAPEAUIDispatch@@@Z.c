/*
 * XREFs of ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18048A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800F9450 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Application(CFolderItemsMultiLevel *this, struct IDispatch **a2)
{
  struct IDispatch **v2; // rcx
  __int64 result; // rax

  v2 = (struct IDispatch **)*((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v2 )
    return CFolder::get_Application(v2, a2);
  return result;
}
