/*
 * XREFs of ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x18028DC4C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800B424C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18028A7E4 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18028C2A4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_ShouldAddTextFilterToLocation(CDefView *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_QWORD *)this + 68)
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x40000000) != 0 )
  {
    return 1;
  }
  return v1;
}
