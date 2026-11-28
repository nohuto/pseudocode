/*
 * XREFs of ?get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180534C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::get_Application(struct IDispatch ***this, struct IDispatch **a2)
{
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 26) )
    return CFolder::get_Application(this[11], a2);
  else
    return 2147549183LL;
}
