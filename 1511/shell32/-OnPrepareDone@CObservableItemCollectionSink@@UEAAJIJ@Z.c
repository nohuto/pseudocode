/*
 * XREFs of ?OnPrepareDone@CObservableItemCollectionSink@@UEAAJIJ@Z @ 0x1803D1290
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnPrepareDone(CObservableItemCollectionSink *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ObservableCollection_OnPrepareDone);
  return 0LL;
}
