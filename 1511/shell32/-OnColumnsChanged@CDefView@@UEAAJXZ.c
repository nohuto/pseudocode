/*
 * XREFs of ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x18008AB20
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800EBF14 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 * Callees:
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180088CC8 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnsChanged(CDefView *this)
{
  CDefView::_OnColumnsChanged((__int64)this - 328, 7);
  return 0LL;
}
