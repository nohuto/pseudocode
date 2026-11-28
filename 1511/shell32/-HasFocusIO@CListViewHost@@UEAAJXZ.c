/*
 * XREFs of ?HasFocusIO@CListViewHost@@UEAAJXZ @ 0x1800EB110
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800EB75C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::HasFocusIO(CListViewHost *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 18), Focus);
}
