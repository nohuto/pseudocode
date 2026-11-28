/*
 * XREFs of ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F1BC
 * Callers:
 *     ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800F20A0 (-OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x1800F1D14 (-_FindExistingItem@SwitchItemCollection@@AEAA-AV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUI.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x180327028 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 */

__int64 __fastcall SwitchItemCollection::_RemoveViewItem(SwitchItemCollection *this, IApplicationView *pView)
{
  unsigned int v3; // ebx
  unsigned int v4; // edx
  HRESULT v5; // r9d
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObservableItem> spItemToRemove; // [rsp+40h] [rbp+18h] BYREF

  SwitchItemCollection::_FindExistingItem(this, &spItemToRemove, pView);
  if ( !spItemToRemove.ptr_ )
  {
    v3 = -2147024809;
    v4 = 179;
    v5 = -2147024809;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v5);
    goto LABEL_6;
  }
  v6 = ObservableObjectArray::_RemoveItem(this, &spItemToRemove, ItemRemoved);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = v6;
    v4 = 180;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItemToRemove);
  return v3;
}
