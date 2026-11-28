/*
 * XREFs of ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x180366A40
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x18036448C (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnCancelled(CObservableItemCollectionSink *this)
{
  if ( *((_BYTE *)this + 101) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)this, &Shell32_ObservableCollection_OnCancelled);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
