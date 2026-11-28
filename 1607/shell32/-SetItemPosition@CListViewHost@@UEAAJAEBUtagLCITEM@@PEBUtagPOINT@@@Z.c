/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180445EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180447CA4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x180448D70 (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemPosition(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  CListViewHost *v3; // rbx
  int v5; // eax

  v3 = (CListViewHost *)((char *)this - 72);
  v5 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v5 != -1 )
  {
    CListViewHost::_SetItemPosition(v3, v5, a3->x, a3->y);
    CListViewHost::_UpdateArrangeFeedback(v3);
  }
  return 0LL;
}
