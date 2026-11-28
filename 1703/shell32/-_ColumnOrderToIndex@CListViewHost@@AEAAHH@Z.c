/*
 * XREFs of ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800CA674
 * Callers:
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800C8EB4 (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800C8FA8 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800CA374 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?AutoSizeColumn@CListViewHost@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x1803AD0E0 (-AutoSizeColumn@CListViewHost@@UEAAJAEBU_tagpropertykey@@H@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B0CFC (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1803B1640 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1803B2438 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1803B31E8 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ColumnOrderToIndex(HWND *this, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(this[104], 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 && (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    return (unsigned int)SendMessageW(v5, 0x120Fu, v2, 0LL);
  return v3;
}
