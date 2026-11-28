/*
 * XREFs of ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x1800B1DD0
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800BDB18 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 * Callees:
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1800B8A08 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnsChanged(CDefView *this)
{
  CDefView::_OnColumnsChanged((char *)this - 328, 7LL);
  return 0LL;
}
