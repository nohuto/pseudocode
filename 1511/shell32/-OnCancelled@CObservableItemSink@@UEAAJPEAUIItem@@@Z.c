/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803D06F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$BeginInvoke@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@Z @ 0x1803CA458 (--$BeginInvoke@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     sub_1803CCF0C @ 0x1803CCF0C (sub_1803CCF0C.c)
 */

__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  CObservableItemSink *v5; // [rsp+20h] [rbp-10h] BYREF
  struct IItem *v6; // [rsp+28h] [rbp-8h] BYREF
  struct IItem *v7; // [rsp+40h] [rbp+10h] BYREF
  CObservableItemSink *v8; // [rsp+48h] [rbp+18h] BYREF

  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v7 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v5 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
  v6 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  LODWORD(a2) = BeginInvoke<_lambda_20c035bb1a6b2b7fffd753f0d492bdef_>(*((_QWORD *)this + 6));
  sub_1803CCF0C((__int64 *)&v5);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  return (unsigned int)a2;
}
