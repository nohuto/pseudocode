/*
 * XREFs of ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x180050FF0
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18005C900 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 * Callees:
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180057350 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnsChanged(CDefView *this)
{
  CDefView::_OnColumnsChanged((char *)this - 328, 7LL);
  return 0LL;
}
