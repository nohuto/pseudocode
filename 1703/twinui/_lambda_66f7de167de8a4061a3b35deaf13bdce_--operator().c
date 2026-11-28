/*
 * XREFs of _lambda_66f7de167de8a4061a3b35deaf13bdce_::operator() @ 0x1800F7384
 * Callers:
 *     GridLayoutFactory::_ForEachGridItem__lambda_66f7de167de8a4061a3b35deaf13bdce___ @ 0x1800DD990 (GridLayoutFactory--_ForEachGridItem__lambda_66f7de167de8a4061a3b35deaf13bdce___.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800E1CD0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x1800F768C (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800F7D14 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_66f7de167de8a4061a3b35deaf13bdce_::operator()(
        IMultitaskingViewGridElement *pElement,
        CSwitchItemElement *a2)
{
  IMultitaskingViewGridElement_vtbl *v2; // rax
  __int64 QueryInterface_high; // rdx
  __int64 (__fastcall *RemoveChild)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  int v9; // edx
  int QueryInterface; // ecx
  unsigned __int64 v11; // r8
  HRESULT v12; // esi
  char *v13; // rdi
  __int64 v14; // rdx
  CSwitchItemElement **v15; // rax
  HRESULT v17; // eax
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(CSwitchItemElement *, int); // rax
  int v20; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = pElement->__vftable;
  QueryInterface_high = HIDWORD(v2->QueryInterface);
  RemoveChild = (__int64 (__fastcall *)(CSwitchItemElement *, int))a2->RemoveChild;
  if ( RemoveChild == CSwitchItemElement::GetWidthForHeight )
    WidthForHeight = CSwitchItemElement::GetWidthForHeight(a2, QueryInterface_high);
  else
    WidthForHeight = RemoveChild(a2, QueryInterface_high);
  v9 = WidthForHeight;
  QueryInterface = (int)pElement[1].QueryInterface;
  if ( QueryInterface )
  {
    v9 = LODWORD(pElement[2].SetHostMonitorSize) + WidthForHeight;
    if ( v9 + QueryInterface > (__int64)pElement->QueryInterface )
    {
      v17 = GridLayout::AddRow((GridLayout *)pElement[3].__vftable, (unsigned __int64 *)pElement[4].__vftable);
      v12 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x29Eu,
          "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          v17);
        return (unsigned int)v12;
      }
      LODWORD(pElement[1].QueryInterface) = 0;
      v18 = HIDWORD(pElement->QueryInterface);
      v19 = (__int64 (__fastcall *)(CSwitchItemElement *, int))a2->RemoveChild;
      if ( v19 == CSwitchItemElement::GetWidthForHeight )
        v20 = CSwitchItemElement::GetWidthForHeight(a2, v18);
      else
        v20 = v19(a2, v18);
      v9 = v20;
    }
  }
  LODWORD(pElement[1].QueryInterface) += v9;
  a2->AddRef(a2);
  v12 = 0;
  v13 = (char *)pElement[3].SetHostMonitorSize + 56 * (__int64)pElement[4].QueryInterface;
  v14 = *((_QWORD *)v13 + 4);
  if ( v14 != *((_QWORD *)v13 + 6)
    || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
                (CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> >,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> > > *)(v13 + 24),
                v14 + 1,
                v11),
        v12 >= 0) )
  {
    v15 = (CSwitchItemElement **)(*((_QWORD *)v13 + 3) + 8 * (*((_QWORD *)v13 + 4))++);
    if ( v15 )
    {
      *v15 = a2;
      a2->AddRef(a2);
    }
  }
  a2->Release(a2);
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2A8u, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v12);
  return (unsigned int)v12;
}
