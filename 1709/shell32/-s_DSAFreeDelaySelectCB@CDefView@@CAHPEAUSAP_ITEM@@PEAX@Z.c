/*
 * XREFs of ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801D7020
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800538B0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801CD594 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1801D4D50 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CDefView::s_DSAFreeDelaySelectCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*p);
    memset_0(p, 0, 0x20uLL);
  }
  return 1LL;
}
