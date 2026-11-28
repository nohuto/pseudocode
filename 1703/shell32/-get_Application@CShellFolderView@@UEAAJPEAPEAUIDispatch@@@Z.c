/*
 * XREFs of ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800F91B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1800F9070 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800F9450 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CShellFolderView::get_Application(CShellFolderView *this, struct IDispatch **a2)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  result = CShellFolderView::_GetFolder(this);
  if ( (int)result >= 0 )
    return CFolder::get_Application(*((CFolder **)this + 14), a2);
  return result;
}
