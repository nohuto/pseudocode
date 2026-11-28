/*
 * XREFs of ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x180090B60
 * Callers:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x18009B4E8 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18009B778 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18009CC7C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
  }
}
