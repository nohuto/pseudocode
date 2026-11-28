/*
 * XREFs of sub_1803CCF5C @ 0x1803CCF5C
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@UEAAPEAXI@Z @ 0x1803CD6C0 (--_E-$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@UEAAPEAXI@Z.c)
 *     ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803D0B10 (-OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803CCF5C(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
