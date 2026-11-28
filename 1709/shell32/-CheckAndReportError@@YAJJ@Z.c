/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z @ 0x18024C5C0
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x18024C3C0 (-Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18024C750 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18024CC70 (-LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ @ 0x180363070 (-OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ.c)
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803634A0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z @ 0x180363BB0 (-GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z.c)
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x180363BC0 (-GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z @ 0x180364290 (-First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = a1;
  RoOriginateError(a1, 0LL);
  return v1;
}
