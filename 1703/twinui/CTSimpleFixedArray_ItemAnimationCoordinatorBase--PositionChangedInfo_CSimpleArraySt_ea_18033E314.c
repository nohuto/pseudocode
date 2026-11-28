/*
 * XREFs of CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_d5d2a6af1ced9d053db9073db41e3d92_____ @ 0x18033E314
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18033E5C0 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18033E4A8 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_d5d2a6af1ced9d053db9073db41e3d92_____(
        const CLambdaCompareHelper<<lambda_d5d2a6af1ced9d053db9073db41e3d92> > *tcompare,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *t,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *piElem,
        _QWORD *a4)
{
  __int64 v4; // rbp
  const ItemAnimationCoordinatorBase::PositionChangedInfo *v5; // rax
  __int64 i; // r14
  Microsoft::WRL::ComPtr<ITaskService> *v10; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v11; // rsi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v12; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v13; // rdi
  BOOL v14; // ebx
  ItemAnimationCoordinatorBase::PositionChangedInfo v17; // [rsp+28h] [rbp-B0h] BYREF
  ItemAnimationCoordinatorBase::PositionChangedInfo v18; // [rsp+58h] [rbp-80h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = piElem;
  if ( !tcompare[1].m_lambda.element )
    return 2147647531LL;
  for ( i = 0LL; ; i += 48LL )
  {
    ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(&v17, v5);
    v11 = v10;
    ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
      &v18,
      (const ItemAnimationCoordinatorBase::PositionChangedInfo *)((char *)tcompare->m_lambda.element + i));
    v13 = (Microsoft::WRL::ComPtr<ITaskService> *)v12;
    v14 = SHIsSameObject_4(
            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)t->element.ptr_[1].__vftable,
            *v12) == 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    if ( !v14 )
      break;
    v5 = piElem;
    if ( (ItemAnimationCoordinatorBase::ComponentInfo *)++v4 >= tcompare[1].m_lambda.element )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
