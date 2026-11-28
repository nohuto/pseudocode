/*
 * XREFs of ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x180195920
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B48A4 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800B86E4 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x18028CCB0 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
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
