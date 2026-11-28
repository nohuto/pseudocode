/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z @ 0x18024EBCC
 * Callers:
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x18024E940 (-Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18024ED60 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18024F280 (-LeaveFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z @ 0x180364FA0 (-First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180365020 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z @ 0x180365750 (-GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z.c)
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x180365760 (-GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ @ 0x180368710 (-OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ.c)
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
