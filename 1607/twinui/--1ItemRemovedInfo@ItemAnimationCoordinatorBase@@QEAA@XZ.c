/*
 * XREFs of ??1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x180437454
 * Callers:
 *     ??1ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x180437248 (--1ItemAnimationCoordinatorBase@@QEAA@XZ.c)
 *     _lambda_88032d98673c75c82401aed8ec27639f_::operator() @ 0x18043B6C8 (_lambda_88032d98673c75c82401aed8ec27639f_--operator().c)
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?ItemRemoved@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x18043C1F0 (-ItemRemoved@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ItemAnimationCoordinatorBase::ItemRemovedInfo::~ItemRemovedInfo(
        ItemAnimationCoordinatorBase::ItemRemovedInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease((__int64 *)this);
}
