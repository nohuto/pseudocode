/*
 * XREFs of _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_ @ 0x1803F251C
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@UEAAPEAXI@Z @ 0x1803F2C30 (--_E-$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@UEAAPEAXI@Z.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803F68FC (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 16));
}
