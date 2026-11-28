/*
 * XREFs of ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18005EA20
 * Callers:
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x18005B7C4 (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x18005B8B8 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18005E8CC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B525C (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1803B6944 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1803B76E4 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetListViewColumnCount(CListViewHost *this)
{
  unsigned int v1; // ebx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 108) + 520LL))(*((_QWORD *)this + 108), &hWnd) >= 0 )
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  return v1;
}
