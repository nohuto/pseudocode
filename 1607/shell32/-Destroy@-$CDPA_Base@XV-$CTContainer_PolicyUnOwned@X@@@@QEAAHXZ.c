/*
 * XREFs of ?Destroy@?$CDPA_Base@XV?$CTContainer_PolicyUnOwned@X@@@@QEAAHXZ @ 0x1802EA2FC
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800E6CC0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<void,CTContainer_PolicyUnOwned<void>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
