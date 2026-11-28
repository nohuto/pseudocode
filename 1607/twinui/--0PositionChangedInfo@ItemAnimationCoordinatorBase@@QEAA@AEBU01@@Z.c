/*
 * XREFs of ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B680
 * Callers:
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_11c9f49c61b385fc004e087a93718bb8_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_11c9f49c61b385fc004e087a93718bb8_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x18043B40C (--$FindEx@V-$CLambdaCompareHelper@V_lambda_11c9f49c61b385fc004e087a93718bb8_@@@@@-$CTSimpleFixed.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x18043B4D8 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@@-$CTSimpleFixed.c)
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

ItemAnimationCoordinatorBase::PositionChangedInfo *__fastcall ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
        ItemAnimationCoordinatorBase::PositionChangedInfo *this,
        const struct ItemAnimationCoordinatorBase::PositionChangedInfo *a2)
{
  ItemAnimationCoordinatorBase::PositionChangedInfo *result; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  result = this;
  *(_OWORD *)((char *)this + 12) = *(_OWORD *)((char *)a2 + 12);
  *(_OWORD *)((char *)this + 28) = *(_OWORD *)((char *)a2 + 28);
  return result;
}
