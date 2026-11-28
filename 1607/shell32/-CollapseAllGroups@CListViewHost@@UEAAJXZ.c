/*
 * XREFs of ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x180443FB0
 * Callers:
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x1804450A0 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x180447278 (-_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z.c)
 *     IListView_GetGroupCount @ 0x1804FEB64 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::CollapseAllGroups(CListViewHost *this)
{
  int v2; // edi
  int GroupCount; // esi

  if ( (*((_DWORD *)this + 52) & 0x800) != 0 )
  {
    v2 = 0;
    GroupCount = IListView_GetGroupCount(*((_QWORD *)this + 29));
    if ( GroupCount > 0 )
    {
      do
        CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)((char *)this - 72), v2++, 0);
      while ( v2 < GroupCount );
    }
  }
  return 0LL;
}
