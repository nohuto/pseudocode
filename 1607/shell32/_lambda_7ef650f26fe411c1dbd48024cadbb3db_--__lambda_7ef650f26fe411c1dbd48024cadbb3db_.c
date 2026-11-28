/*
 * XREFs of _lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_ @ 0x1803F24F4
 * Callers:
 *     ??_E?$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@UEAAPEAXI@Z @ 0x1803F2BF0 (--_E-$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@UEAAPEAXI@Z.c)
 *     ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803F5EF0 (-OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
