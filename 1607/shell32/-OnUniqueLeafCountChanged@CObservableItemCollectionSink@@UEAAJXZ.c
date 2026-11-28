/*
 * XREFs of ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803F66B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803F33D4 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnUniqueLeafCountChanged(CObservableItemCollectionSink *this)
{
  if ( *((_BYTE *)this + 101) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)this, &Shell32_ObservableCollection_OnUniqueLeafCountChanged);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
