/*
 * XREFs of ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x180365920
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180362F90 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnUniqueLeafCountChanged(CObservableItemCollectionSink *this)
{
  if ( *((_BYTE *)this + 117) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)this, (__int64)&Shell32_ObservableCollection_OnUniqueLeafCountChanged);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
