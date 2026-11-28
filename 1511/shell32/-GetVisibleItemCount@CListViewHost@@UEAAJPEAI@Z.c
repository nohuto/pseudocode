/*
 * XREFs of ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x180441A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1800E9BB4 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 */

__int64 __fastcall CListViewHost::GetVisibleItemCount(CListViewHost *this, unsigned int *a2)
{
  __int64 result; // rax

  result = CListViewHost::_GetVisibleSlotCount((CListViewHost *)((char *)this - 72), 0);
  *a2 = result;
  return result;
}
