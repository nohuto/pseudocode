/*
 * XREFs of ?Destroy@?$CDPA_Base@VCNotifyEvent@@V?$CTContainer_PolicyUnOwned@VCNotifyEvent@@@@@@QEAAHXZ @ 0x18025C730
 * Callers:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800E497C (--1CCollapsingClient@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CNotifyEvent,CTContainer_PolicyUnOwned<CNotifyEvent>>::Destroy(struct _DPA **a1)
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
