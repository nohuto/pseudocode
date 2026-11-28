/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803D0A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$BeginInvoke@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@Z @ 0x1803CA730 (--$BeginInvoke@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     sub_1803CCF84 @ 0x1803CCF84 (sub_1803CCF84.c)
 */

__int64 __fastcall CObservableItemSink::OnItemChanged(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  v11 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v10 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v12 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v13 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v14 = a2;
  v15 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v16 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v8 = BeginInvoke<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>(*(_QWORD *)(a1 + 48), (__int64)&v13);
  sub_1803CCF84(&v13);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return v8;
}
