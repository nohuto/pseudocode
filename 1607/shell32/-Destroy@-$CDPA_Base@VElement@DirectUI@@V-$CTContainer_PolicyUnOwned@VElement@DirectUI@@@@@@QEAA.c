/*
 * XREFs of ?Destroy@?$CDPA_Base@VElement@DirectUI@@V?$CTContainer_PolicyUnOwned@VElement@DirectUI@@@@@@QEAAHXZ @ 0x180024EC0
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18002338C (--1CProgressDialogUI@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy(struct _DPA **a1)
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
