/*
 * XREFs of ?Destroy@?$CDPA_Base@VIconLayout@@V?$CTContainer_PolicyUnOwned@VIconLayout@@@@@@QEAAHXZ @ 0x1800644DC
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800CD9B0 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<IconLayout,CTContainer_PolicyUnOwned<IconLayout>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
