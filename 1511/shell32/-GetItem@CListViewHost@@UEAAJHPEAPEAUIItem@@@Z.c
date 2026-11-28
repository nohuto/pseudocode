/*
 * XREFs of ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x180441150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  return CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), a2, a3);
}
