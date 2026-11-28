/*
 * XREFs of sub_1803CCF84 @ 0x1803CCF84
 * Callers:
 *     ??_G?$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@UEAAPEAXI@Z @ 0x1803CD700 (--_G-$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@UEAAPEAXI@Z.c)
 *     ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803D0A40 (-OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803CCF84(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
