/*
 * XREFs of ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x18003FB20
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800CA088 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 * Callees:
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x18003DF94 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnsChanged(CDefView *this)
{
  CDefView::_OnColumnsChanged((__int64)this - 328, 7);
  return 0LL;
}
