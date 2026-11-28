/*
 * XREFs of ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B5FC
 * Callers:
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_02b9daef8f100c523177686569a95163_@@@@@?$CTSimpleFixedArray@UComponentInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UComponentInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_02b9daef8f100c523177686569a95163_@@@@AEBUComponentInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x18043B354 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_02b9daef8f100c523177686569a95163_@@@@@-$CTSimpleFixed.c)
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

ItemAnimationCoordinatorBase::ComponentInfo *__fastcall ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        ItemAnimationCoordinatorBase::ComponentInfo *this,
        const struct ItemAnimationCoordinatorBase::ComponentInfo *a2)
{
  __int64 *v4; // rcx
  ItemAnimationCoordinatorBase::ComponentInfo *result; // rax

  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = (__int64 *)((char *)this + 8);
  *v4 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4);
  result = this;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  return result;
}
