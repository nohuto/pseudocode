/*
 * XREFs of ?InvalidateEmptyText@CListViewHost@@UEAAJXZ @ 0x1800E8D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::InvalidateEmptyText(HWND *this)
{
  SendMessageW(this[24], 0x1054u, 0LL, 0LL);
  return 0LL;
}
