/*
 * XREFs of GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___ @ 0x1800DD804
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800DE414 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005DB20 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800E04E0 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z @ 0x1800F7B0C (-_EnsureCapacity@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800FC938 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___(
        const GridLayoutFactory::_CalculateRowSize::__l2::<lambda_d8d38b7ecc183cf7a075ba43fd3ea28a> *lambda,
        CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem> > **a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r15d
  Geometry::CSize *rowSize; // rcx
  HRESULT (__fastcall *v8)(CEnumerableObjectCollection *, unsigned int, const _GUID *, void **); // rax
  int v9; // eax
  HRESULT v10; // edi
  IMultitaskingViewGridElement *ptr; // rbx
  CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem> > *v12; // rax
  int parray_high; // r14d
  int (__fastcall *GetMaxHeight)(IMultitaskingViewGridElement *); // rax
  int MaxHeight; // eax
  unsigned __int64 v16; // r8
  CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem> > *v17; // rsi
  unsigned __int64 celem; // rdx
  GridLayoutFactory::LayoutItem *v19; // rdx
  IMultitaskingViewGridElement *v20; // rcx
  IMultitaskingViewGridElement_vtbl *v22; // rax
  unsigned int v23; // edx
  GridLayoutFactory::LayoutItem v24; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int cItems; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> spGridItem; // [rsp+90h] [rbp+50h] BYREF

  v4 = (*(__int64 (__fastcall **)(Geometry::CSize *, unsigned int *))(*(_QWORD *)lambda[33].rowSize + 24LL))(
         lambda[33].rowSize,
         &cItems);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFDu,
      "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      v4);
    return v5;
  }
  else
  {
    v6 = 0;
    if ( cItems )
    {
      while ( 1 )
      {
        spGridItem.ptr_ = 0LL;
        rowSize = lambda[33].rowSize;
        v8 = *(HRESULT (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const _GUID *, void **))(*(_QWORD *)rowSize + 32LL);
        v9 = v8 == CEnumerableObjectCollection::GetAt
           ? CEnumerableObjectCollection::GetAt(
               (CEnumerableObjectCollection *)rowSize,
               v6,
               &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
               (void **)&spGridItem.ptr_)
           : v8(
               (CEnumerableObjectCollection *)rowSize,
               v6,
               &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
               (void **)&spGridItem.ptr_);
        v10 = v9;
        if ( v9 < 0 )
          break;
        ptr = spGridItem.ptr_;
        v12 = a2[1];
        v24._spElement = spGridItem;
        parray_high = HIDWORD(v12->_parray);
        if ( spGridItem.ptr_ )
          spGridItem.ptr_->AddRef(spGridItem.ptr_);
        GetMaxHeight = ptr->GetMaxHeight;
        if ( (char *)GetMaxHeight == (char *)CSwitchItemElement::GetMaxHeight )
          MaxHeight = CSwitchItemElement::GetMaxHeight((CSwitchItemElement *)ptr);
        else
          MaxHeight = GetMaxHeight(ptr);
        if ( MaxHeight < parray_high )
          parray_high = GridLayoutFactory::LayoutItem::GetMaxHeight(&v24);
        v24._cyHeight = parray_high;
        v17 = *a2;
        v10 = 0;
        celem = (*a2)->_celem;
        if ( celem != (*a2)->_celemCapacity
          || (v10 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
                      *a2,
                      celem + 1,
                      v16),
              v10 >= 0) )
        {
          v19 = &v17->_parray[v17->_celem++];
          if ( v19 )
          {
            v19->_spElement.ptr_ = 0LL;
            if ( v19 != &v24 )
            {
              v19->_spElement.ptr_ = ptr;
              ptr = 0LL;
            }
            v19->_cyHeight = parray_high;
          }
        }
        if ( ptr )
        {
          v22 = ptr->__vftable;
          v24._spElement.ptr_ = 0LL;
          v22->Release(ptr);
        }
        if ( v10 < 0 )
        {
          v23 = 259;
          goto LABEL_31;
        }
        v20 = spGridItem.ptr_;
        if ( spGridItem.ptr_ )
        {
          spGridItem.ptr_ = 0LL;
          v20->Release(v20);
        }
        if ( ++v6 >= cItems )
          return 0LL;
      }
      v23 = 258;
LABEL_31:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v23,
        "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridItem);
      return (unsigned int)v10;
    }
    else
    {
      return 0LL;
    }
  }
}
