/*
 * XREFs of ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x18024B55C
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024BAF4 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024BECC (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x180247C44 (CDCompAbstractThumbnail--_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
        CDCompAbstractThumbnail *this,
        CDCompAbstractThumbnail::AxisRotationInfo *initialRotationInfo,
        IDCompositionRotateTransform3D *pRotateTransform,
        IUIAnimationVariable2 **ppRotationAnimation)
{
  float axisY; // xmm1_4
  long double axisX; // xmm0_8
  long double angle; // xmm1_8
  IUIAnimationVariable2 **v11; // r8
  int v12; // ebx
  IUIAnimationVariable2 *ptr; // rcx
  ISwitchThumbnailDeviceManager *v15; // [rsp+20h] [rbp-50h]
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> spRotationAnimation; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v17; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> spRotateTransform; // [rsp+40h] [rbp-30h] BYREF
  long double initialValues[4]; // [rsp+48h] [rbp-28h] BYREF

  *ppRotationAnimation = 0LL;
  spRotationAnimation.ptr_ = 0LL;
  spRotateTransform.ptr_ = pRotateTransform;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spRotateTransform);
  axisY = initialRotationInfo->axisY;
  axisX = initialRotationInfo->axisX;
  v17.ptr_ = (IAppLayoutItem *)pRotateTransform;
  initialValues[0] = axisX;
  *(float *)&axisX = initialRotationInfo->axisZ;
  initialValues[1] = axisY;
  angle = initialRotationInfo->angle;
  initialValues[2] = *(float *)&axisX;
  initialValues[3] = angle;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
  v12 = CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___(
          (long double *)this,
          (__int64)initialValues,
          v11,
          (IUIAnimationVariableOffset **)&spRotationAnimation,
          v15,
          (CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> *)&v17);
  if ( v12 >= 0 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spRotationAnimation);
    v12 = 0;
    *ppRotationAnimation = spRotationAnimation.ptr_;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRotateTransform);
  ptr = spRotationAnimation.ptr_;
  if ( spRotationAnimation.ptr_ )
  {
    spRotationAnimation.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v12;
}
