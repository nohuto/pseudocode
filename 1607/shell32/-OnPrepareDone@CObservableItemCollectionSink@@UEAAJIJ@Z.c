/*
 * XREFs of ?OnPrepareDone@CObservableItemCollectionSink@@UEAAJIJ@Z @ 0x1803F6680
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnPrepareDone(CObservableItemCollectionSink *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_ObservableCollection_OnPrepareDone);
  return 0LL;
}
