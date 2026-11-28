/*
 * XREFs of ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x180311E6C
 * Callers:
 *     CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163_____ @ 0x180311BDC (CTSimpleFixedArray_ItemAnimationCoordinatorBase--ComponentInfo_CSimpleArrayStandardCompareHelper.c)
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x180311F90 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        ItemAnimationCoordinatorBase::ComponentInfo *this,
        const ItemAnimationCoordinatorBase::ComponentInfo *__that)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_element; // rcx

  this->type = __that->type;
  p_element = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->element;
  p_element->ptr_ = (IAppLayoutItem *)__that->element.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_element);
  this->position = __that->position;
}
