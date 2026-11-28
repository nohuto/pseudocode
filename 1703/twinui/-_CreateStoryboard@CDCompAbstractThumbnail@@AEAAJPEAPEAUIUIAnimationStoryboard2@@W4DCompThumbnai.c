/*
 * XREFs of ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4060 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E43E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x18024A930 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AA20 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AD10 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024BECC (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA?AU_GUID@@XZ @ 0x18006A960 (-GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA-AU_GUID@@XZ.c)
 *     ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x1800F6568 (--$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@De.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F6620 (-Release@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateStoryboard(
        CDCompAbstractThumbnail *this,
        IUIAnimationStoryboard2 **ppStoryboard,
        DCompThumbnailAnimation animationType,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  IUIAnimationManager2 *ptr; // rbx
  int v8; // edi
  ISwitchThumbnailDeviceManager *v9; // rcx
  _GUID *(__fastcall *GetAnimationTelemetryGuid)(ISwitchThumbnailDeviceManager *, _GUID *); // rax
  _GUID *AnimationTelemetryGuid; // rax
  CDCompAbstractThumbnail::CStoryboardExtraData *v12; // rbx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  IUIAnimationStoryboard2 *v14; // rcx
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData> spExtraData; // [rsp+38h] [rbp-30h] BYREF
  _GUID result; // [rsp+40h] [rbp-28h] BYREF
  DCompThumbnailAnimation arg2; // [rsp+B0h] [rbp+48h] BYREF

  arg2 = animationType;
  *ppStoryboard = 0LL;
  ptr = this->_spWAM.ptr_;
  spStoryboard.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  v8 = ptr->CreateStoryboard(ptr, &spStoryboard.ptr_);
  if ( v8 >= 0 )
  {
    v9 = this->_spDeviceManager.ptr_;
    GetAnimationTelemetryGuid = v9->GetAnimationTelemetryGuid;
    if ( (char *)GetAnimationTelemetryGuid == (char *)CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid )
      AnimationTelemetryGuid = CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(
                                 (CSwitchThumbnailDeviceManager *)v9,
                                 &result);
    else
      AnimationTelemetryGuid = GetAnimationTelemetryGuid(v9, &result);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(
      &spExtraData,
      AnimationTelemetryGuid,
      &arg2);
    v12 = spExtraData.ptr_;
    if ( spExtraData.ptr_ )
    {
      v8 = spStoryboard.ptr_->SetTag(spStoryboard.ptr_, spExtraData.ptr_, 0);
      Release = v12->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      else
        Release(v12);
      if ( v8 >= 0 )
      {
        if ( pHandler )
          v8 = spStoryboard.ptr_->SetStoryboardEventHandler(spStoryboard.ptr_, pHandler, 0, 0);
        if ( v8 >= 0 )
        {
          v14 = spStoryboard.ptr_;
          if ( spStoryboard.ptr_ )
          {
            spStoryboard.ptr_->AddRef(spStoryboard.ptr_);
            v14 = spStoryboard.ptr_;
          }
          *ppStoryboard = v14;
          v8 = 0;
        }
      }
    }
    else
    {
      v8 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  return (unsigned int)v8;
}
