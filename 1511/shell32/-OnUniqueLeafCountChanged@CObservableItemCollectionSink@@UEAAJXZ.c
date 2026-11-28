/*
 * XREFs of ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803D12C0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803CDE80 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnUniqueLeafCountChanged(CObservableItemCollectionSink *this)
{
  if ( *((_BYTE *)this + 101) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_ObservableCollection_OnUniqueLeafCountChanged);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
