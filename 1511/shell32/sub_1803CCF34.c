/*
 * XREFs of sub_1803CCF34 @ 0x1803CCF34
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@UEAAPEAXI@Z @ 0x1803CD680 (--_E-$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@UEAAPEAXI@Z.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D1534 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803CCF34(__int64 a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 16));
}
