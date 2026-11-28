/*
 * XREFs of ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180366B20
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x18036448C (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x18036B138 (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ.c)
 *     WPP_SF_qddd @ 0x18036CA90 (WPP_SF_qddd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnCollectionChanged(unsigned __int8 *a1, int a2, __int64 a3)
{
  int v3; // edi
  CPublishedItemsService *v6; // rcx

  v3 = a3;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, a3, a1, a2, a3, a1[101]);
  }
  if ( v3 != 1 )
    CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  if ( a1[101] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)v6, &Shell32_ObservableCollection_OnCollectionChanged);
    CObservableItemCollectionSink::AppendResetChange((CObservableItemCollectionSink *)a1, a2);
  }
  return 0LL;
}
