/*
 * XREFs of ?DismissEdit@CListViewHost@@UEAAJXZ @ 0x1803AD460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::DismissEdit(HWND *this)
{
  SendMessageW(this[95], 0x10B3u, 0LL, 0LL);
  return 0LL;
}
