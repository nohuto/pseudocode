/*
 * XREFs of ??$FindEx@V?$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_d5d2a6af1ced9d053db9073db41e3d92_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x18043B4D8
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B680 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_d5d2a6af1ced9d053db9073db41e3d92_>>(
        _QWORD *a1,
        __int64 a2,
        const struct ItemAnimationCoordinatorBase::PositionChangedInfo *a3,
        _QWORD *a4)
{
  __int64 v4; // rbp
  const struct ItemAnimationCoordinatorBase::PositionChangedInfo *v5; // rax
  __int64 i; // r14
  __int64 *v10; // rsi
  struct IUnknown **v11; // rdi
  BOOL v12; // ebx
  _BYTE v15[48]; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v16[128]; // [rsp+58h] [rbp-80h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = a3;
  if ( !a1[1] )
    return 2147647531LL;
  for ( i = 0LL; ; i += 48LL )
  {
    v10 = (__int64 *)ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
                       (ItemAnimationCoordinatorBase::PositionChangedInfo *)v15,
                       v5);
    v11 = (struct IUnknown **)ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
                                (ItemAnimationCoordinatorBase::PositionChangedInfo *)v16,
                                (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)(i + *a1));
    v12 = SHIsSameObject_14(*(struct IUnknown **)(*(_QWORD *)a2 + 8LL), *v11) == 0;
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)v11);
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(v10);
    if ( !v12 )
      break;
    v5 = a3;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
