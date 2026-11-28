/*
 * XREFs of ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18013DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1801376A0 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18013DD50 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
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
    return CFolder::get_Application(*((struct IDispatch ***)this + 14), a2);
  return result;
}
