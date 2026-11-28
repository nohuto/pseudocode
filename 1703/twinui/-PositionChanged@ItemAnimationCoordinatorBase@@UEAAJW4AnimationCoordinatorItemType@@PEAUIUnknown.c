/*
 * XREFs of ?PositionChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x18033F4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_11c9f49c61b385fc004e087a93718bb8_____ @ 0x18033E250 (CTSimpleFixedArray_ItemAnimationCoordinatorBase--PositionChangedInfo_CSimpleArrayStandardCompare.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardMergeHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEAAJ_K0@Z @ 0x18033F730 (-_EnsureCapacity@-$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ItemAnimationCoordinatorBase::PositionChanged(
        ItemAnimationCoordinatorBase *this,
        __int64 type,
        IUnknown *pItemHandler,
        const Geometry::CRect *newPosition,
        bool *doDefaultAction)
{
  ItemAnimationCoordinatorBase_vtbl *v9; // rax
  int v10; // eax
  int v11; // ebx
  HRESULT v12; // r9d
  unsigned int v13; // edx
  CLambdaCompareHelper<<lambda_11c9f49c61b385fc004e087a93718bb8> > *p_m_movedElements; // rdi
  bool v15; // bl
  ITaskService *ptr; // r15
  unsigned __int64 v17; // r8
  __int128 v18; // xmm6
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *v19; // rdx
  Geometry::CRect v20; // xmm7
  int v21; // r12d
  __int64 v22; // rdx
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> element; // [rsp+38h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v24; // [rsp+40h] [rbp-79h] BYREF
  int v25; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 tcompare[2]; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 piElem; // [rsp+68h] [rbp-51h] BYREF
  int v28; // [rsp+70h] [rbp-49h]
  __int128 v29; // [rsp+74h] [rbp-45h]
  _BYTE v30[36]; // [rsp+84h] [rbp-35h] OVERLAPPED BYREF
  void *retaddr; // [rsp+110h] [rbp+57h]

  v25 = type;
  *doDefaultAction = 1;
  if ( !this->m_gatheringElements )
    return 0LL;
  v9 = this->__vftable;
  LOBYTE(element.ptr_) = 0;
  if ( !v9->ShouldAnimateMoveForType(this, (AnimationCoordinatorItemType)type, (bool *)&element) )
    return 0LL;
  v24.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v10 = pItemHandler->QueryInterface(pItemHandler, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, (void **)&v24);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = v10;
    v13 = 77;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      v12);
    goto LABEL_9;
  }
  memset_0(&piElem, 0, 0x2CuLL);
  p_m_movedElements = (CLambdaCompareHelper<<lambda_11c9f49c61b385fc004e087a93718bb8> > *)&this->m_movedElements;
  tcompare[0] = (unsigned __int64)&v25;
  tcompare[1] = (unsigned __int64)&v24;
  *(_OWORD *)&v30[20] = *(_OWORD *)tcompare;
  v15 = (int)CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_11c9f49c61b385fc004e087a93718bb8_____(
               p_m_movedElements,
               (const ItemAnimationCoordinatorBase::PositionChangedInfo *)&v30[20],
               (const ItemAnimationCoordinatorBase::PositionChangedInfo *)&piElem,
               tcompare) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&piElem);
  if ( v15 )
  {
    *(Geometry::CRect *)&p_m_movedElements->m_lambda.type[12 * tcompare[0] + 7] = *newPosition;
  }
  else
  {
    v24.ptr_->get_Connected(v24.ptr_, (__int16 *)&v30[20]);
    ptr = v24.ptr_;
    piElem = (unsigned __int64)v24.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&piElem);
    v18 = *(_OWORD *)&v30[20];
    v19 = p_m_movedElements->m_lambda.element;
    v11 = 0;
    v20 = *newPosition;
    v21 = v25;
    v29 = *(_OWORD *)&v30[20];
    v28 = v25;
    *(Geometry::CRect *)v30 = v20;
    if ( v19 != p_m_movedElements[1].m_lambda.element
      || (v11 = CTSimpleArray<ItemAnimationCoordinatorBase::PositionChangedInfo,4294967294,CTPolicyCoTaskMem<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardMergeHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::_EnsureCapacity(
                  (CTSimpleArray<ItemAnimationCoordinatorBase::PositionChangedInfo,4294967294,CTPolicyCoTaskMem<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardMergeHelper<ItemAnimationCoordinatorBase::PositionChangedInfo> > *)p_m_movedElements,
                  (unsigned __int64)&v19->ptr_ + 1,
                  v17),
          v11 >= 0) )
    {
      v22 = (__int64)&p_m_movedElements->m_lambda.type[12 * (__int64)++p_m_movedElements->m_lambda.element - 12];
      if ( v22 )
      {
        *(_QWORD *)v22 = 0LL;
        if ( (unsigned __int64 *)v22 != &piElem )
        {
          piElem = 0LL;
          *(_QWORD *)v22 = ptr;
        }
        *(_DWORD *)(v22 + 8) = v21;
        *(_OWORD *)(v22 + 12) = v18;
        *(Geometry::CRect *)(v22 + 28) = v20;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&piElem);
    if ( v11 < 0 )
    {
      v12 = v11;
      v13 = 91;
      goto LABEL_18;
    }
  }
  v11 = 0;
  *doDefaultAction = (bool)element.ptr_;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return (unsigned int)v11;
}
