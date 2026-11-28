/*
 * XREFs of sub_1803CCF0C @ 0x1803CCF0C
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@UEAAPEAXI@Z @ 0x1803CD640 (--_E-$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@UEAAPEAXI@Z.c)
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803D06F0 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1803CCF0C(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
}
