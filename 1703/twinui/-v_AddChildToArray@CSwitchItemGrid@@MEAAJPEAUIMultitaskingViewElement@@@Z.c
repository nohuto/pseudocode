/*
 * XREFs of ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800DA350
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x1800DC800 (--$BinarySearchEx@VCompareGridElements@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElemen.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::v_AddChildToArray(CSwitchItemGrid *this, IMultitaskingViewElement *pElement)
{
  IMultitaskingViewElement *v2; // rbx
  unsigned __int64 v4; // r8
  unsigned __int64 celem; // rax
  int v6; // esi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v10; // rcx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> piElem; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 tcompare; // [rsp+48h] [rbp+10h] BYREF

  piElem.ptr_ = pElement;
  v2 = pElement;
  if ( pElement )
    pElement->AddRef(pElement);
  CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::BinarySearchEx<CompareGridElements>(
    &this->_rgChildElements,
    (const CompareGridElements *)pElement,
    &piElem,
    &tcompare);
  celem = this->_rgChildElements._celem;
  v6 = 0;
  v7 = tcompare;
  if ( tcompare >= celem )
    celem = tcompare;
  v8 = celem + 1;
  if ( celem + 1 <= this->_rgChildElements._celemCapacity
    || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgChildElements,
               celem + 1,
               v4),
        v6 >= 0) )
  {
    v9 = this->_rgChildElements._celem;
    if ( v7 < v9 )
      memmove(&this->_rgChildElements._parray[v7 + 1], &this->_rgChildElements._parray[v7], 8 * (v9 - v7));
    this->_rgChildElements._celem = v8;
    v10 = &this->_rgChildElements._parray[v7];
    if ( v10 )
    {
      v10->ptr_ = 0LL;
      if ( v10 != &piElem )
      {
        v10->ptr_ = v2;
        v2 = 0LL;
      }
    }
  }
  if ( v2 )
    v2->Release(v2);
  return (unsigned int)v6;
}
