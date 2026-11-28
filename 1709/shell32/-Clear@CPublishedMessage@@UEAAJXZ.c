/*
 * XREFs of ?Clear@CPublishedMessage@@UEAAJXZ @ 0x1804043B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x1804B4E70 (DPA_DeleteAllPtrs.c)
 */

__int64 __fastcall CPublishedMessage::Clear(HDPA *this)
{
  struct _DPA *v2; // rcx

  DPA_EnumCallback(this[7], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
  v2 = this[7];
  if ( v2 )
    g_pfn_DPA_DeleteAllPtrs(v2);
  return 0LL;
}
