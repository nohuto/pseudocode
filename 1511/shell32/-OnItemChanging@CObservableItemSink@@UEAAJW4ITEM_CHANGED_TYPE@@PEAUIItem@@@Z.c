/*
 * XREFs of ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803D0B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$BeginInvoke@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@Z @ 0x1803CA69C (--$BeginInvoke@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     sub_1803CCF5C @ 0x1803CCF5C (sub_1803CCF5C.c)
 */

__int64 __fastcall CObservableItemSink::OnItemChanging(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v8 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v9 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v10 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v11 = a2;
  v12 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v6 = BeginInvoke<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>(*(_QWORD *)(a1 + 48), (__int64)&v10);
  sub_1803CCF5C(&v10);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return v6;
}
