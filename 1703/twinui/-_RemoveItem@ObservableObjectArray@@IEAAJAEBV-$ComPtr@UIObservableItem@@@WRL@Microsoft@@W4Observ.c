/*
 * XREFs of ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x180327028
 * Callers:
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1800EE2A0 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F1BC (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18031F230 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_RemoveDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x18031F7E0 (-_RemoveDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?ItemRemoved@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18031FD20 (-ItemRemoved@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800ED890 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18018A9D8 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall ObservableObjectArray::_RemoveItem(
        ObservableObjectArray *this,
        const Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *spItem,
        ObservableArrayOperation operationType)
{
  IObservableItem *ptr; // rbx
  CCoSimpleArray<Microsoft::WRL::ComPtr<IObservableItem>,4294967294,ComPtrCompareHelper> *p_rgItems; // rsi
  const ComPtrCompareHelper *v8; // rdx
  HRESULT v9; // edi
  unsigned __int64 v10; // rdi
  unsigned __int64 celem; // r8
  HRESULT v13; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObservableItem> spRef; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 tcompare; // [rsp+58h] [rbp+10h] BYREF

  ptr = (IObservableItem *)spItem->ptr_;
  spRef.ptr_ = (IObservableItem *)spItem->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spRef);
  p_rgItems = &this->_rgItems;
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
         (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper> *)&this->_rgItems,
         v8,
         spItem,
         &tcompare);
  if ( v9 < 0 )
    goto LABEL_4;
  v10 = tcompare;
  if ( tcompare >= this->_rgItems._celem )
  {
    v9 = -2147316575;
LABEL_4:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x36u,
      "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      v9);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&p_rgItems->_parray[tcompare]);
  celem = this->_rgItems._celem;
  if ( v10 != celem - 1 )
    memmove(&p_rgItems->_parray[v10], &p_rgItems->_parray[v10 + 1], 8 * (celem - v10) - 8);
  --this->_rgItems._celem;
  v13 = ObservableObjectArray::_FireNotification(
          this,
          (void (__fastcall *)(IObservableObjectArrayChanged *, IObservableObjectArray *, IObservableItem *)) IImmersiveWindowMessageService::`vcall'{32,{flat}},
          operationType,
          ptr);
  v9 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x37u, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v13);
LABEL_5:
  Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spRef);
  return (unsigned int)v9;
}
