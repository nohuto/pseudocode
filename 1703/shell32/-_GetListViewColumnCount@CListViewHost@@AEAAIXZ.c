/*
 * XREFs of ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800CC468
 * Callers:
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800C8EB4 (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800C8FA8 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800CC314 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B0CFC (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1803B2438 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1803B31E8 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetListViewColumnCount(CListViewHost *this)
{
  unsigned int v1; // ebx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 109) + 520LL))(*((_QWORD *)this + 109), &hWnd) >= 0 )
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  return v1;
}
