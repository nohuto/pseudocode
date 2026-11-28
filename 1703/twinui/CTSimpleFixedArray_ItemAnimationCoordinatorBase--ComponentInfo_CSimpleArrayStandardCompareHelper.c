/*
 * XREFs of CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163_____ @ 0x18033E1A0
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18033E5C0 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18033E430 (--0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163_____(
        const CLambdaCompareHelper<<lambda_02b9daef8f100c523177686569a95163> > *tcompare,
        const ItemAnimationCoordinatorBase::ComponentInfo *t,
        const ItemAnimationCoordinatorBase::ComponentInfo *piElem,
        _QWORD *a4)
{
  __int64 v4; // rbp
  const ItemAnimationCoordinatorBase::ComponentInfo *v5; // rax
  __int64 i; // r14
  Microsoft::WRL::ComPtr<ITaskService> *v10; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v11; // rsi
  Microsoft::WRL::ComPtr<ITaskService> *v12; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v13; // rdi
  BOOL v14; // ebx
  ItemAnimationCoordinatorBase::ComponentInfo v17; // [rsp+28h] [rbp-90h] BYREF
  ItemAnimationCoordinatorBase::ComponentInfo v18; // [rsp+48h] [rbp-70h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = piElem;
  if ( !tcompare[1].m_lambda.elementInfo )
    return 2147647531LL;
  for ( i = 0LL; ; i += 32LL )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(&v17, v5);
    v11 = v10;
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
      &v18,
      (const ItemAnimationCoordinatorBase::ComponentInfo *)((char *)tcompare->m_lambda.elementInfo + i));
    v13 = v12 + 1;
    v14 = SHIsSameObject_4(
            **(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> ***)&t->type,
            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12[1].ptr_) == 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11 + 1);
    if ( !v14 )
      break;
    v5 = piElem;
    if ( (ItemAnimationCoordinatorBase::PositionChangedInfo *)++v4 >= tcompare[1].m_lambda.elementInfo )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
