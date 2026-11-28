/*
 * XREFs of CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_11c9f49c61b385fc004e087a93718bb8_____ @ 0x18033E250
 * Callers:
 *     ?PositionChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x18033F4B0 (-PositionChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18033E4A8 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_11c9f49c61b385fc004e087a93718bb8_____(
        const CLambdaCompareHelper<<lambda_11c9f49c61b385fc004e087a93718bb8> > *tcompare,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *t,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *piElem,
        _QWORD *a4)
{
  __int64 v4; // rbx
  const ItemAnimationCoordinatorBase::PositionChangedInfo *v5; // rax
  __int64 i; // rdi
  Microsoft::WRL::ComPtr<ITaskService> *v10; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v11; // r13
  __int64 v12; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v13; // rbp
  BOOL v14; // esi
  ItemAnimationCoordinatorBase::PositionChangedInfo v17; // [rsp+28h] [rbp-B0h] BYREF
  ItemAnimationCoordinatorBase::PositionChangedInfo v18; // [rsp+58h] [rbp-80h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = piElem;
  if ( !tcompare->m_lambda.element )
    return 2147647531LL;
  for ( i = 0LL; ; i += 12LL )
  {
    ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(&v17, v5);
    v11 = v10;
    ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
      &v18,
      (const ItemAnimationCoordinatorBase::PositionChangedInfo *)&tcompare->m_lambda.type[i]);
    v13 = (Microsoft::WRL::ComPtr<ITaskService> *)v12;
    v14 = LODWORD(t->element.ptr_->__vftable) != *(_DWORD *)(v12 + 8)
       || !(unsigned int)SHIsSameObject_4(
                           **(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> ***)&t->type,
                           *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    if ( !v14 )
      break;
    v5 = piElem;
    if ( (Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *)++v4 >= tcompare->m_lambda.element )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
