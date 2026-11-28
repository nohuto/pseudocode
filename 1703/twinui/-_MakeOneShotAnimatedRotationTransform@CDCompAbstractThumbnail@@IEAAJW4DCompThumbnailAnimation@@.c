/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024BECC
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AEB0 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800E33FC (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x180248974 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRot.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x18024B55C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        CDCompAbstractThumbnail *this,
        DCompThumbnailAnimation animation,
        IUIAnimationVariable2 **ppTransform,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  int Storyboard; // esi
  IDCompositionDesktopDevice *ptr; // rbx
  ISwitchThumbnailDeviceManager *v10; // rcx
  CDCompAbstractThumbnail *v11; // rcx
  TA_TIMINGFUNCTION *v12; // rbx
  float v13; // xmm1_4
  float v14; // xmm1_4
  CDCompAbstractThumbnail *v15; // rcx
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm9_4
  int AnimationVariableFor3DRotationTransform; // eax
  __int64 v21; // rbx
  __int64 *v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rdx
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> spRotationAnimation; // [rsp+58h] [rbp-B0h] BYREF
  CDCompAbstractThumbnail::EulerRotationInfo eulerRotation; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE initialAxisRotationInfo[24]; // [rsp+70h] [rbp-98h] OVERLAPPED BYREF
  TA_TIMINGFUNCTION *pTimingData; // [rsp+88h] [rbp-80h] BYREF
  long double finalValues[5]; // [rsp+90h] [rbp-78h] BYREF

  *ppTransform = 0LL;
  *(_QWORD *)initialAxisRotationInfo = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)initialAxisRotationInfo);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(
                 this,
                 (IUIAnimationStoryboard2 **)initialAxisRotationInfo,
                 animation,
                 pHandler);
  if ( Storyboard >= 0 )
  {
    spRotationAnimation.ptr_ = 0LL;
    ptr = this->_spDevice.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRotationAnimation);
    Storyboard = ptr->CreateRotateTransform3D(ptr, (IDCompositionRotateTransform3D **)&spRotationAnimation);
    if ( Storyboard >= 0 )
    {
      v10 = this->_spDeviceManager.ptr_;
      pTimingData = 0LL;
      finalValues[0] = 0.0;
      Storyboard = v10->GetAnimationData(
                     v10,
                     animation,
                     (TA_TRANSFORM_TYPE)260LL,
                     (TA_TRANSFORM **)&pTimingData,
                     (TA_TIMINGFUNCTION **)finalValues);
      if ( Storyboard >= 0 )
      {
        v12 = pTimingData;
        v13 = *(float *)&pTimingData[9].eTimingFunctionType;
        LODWORD(eulerRotation.angleX) = (TA_TIMINGFUNCTION)pTimingData[8].eTimingFunctionType;
        LODWORD(eulerRotation.angleZ) = (TA_TIMINGFUNCTION)pTimingData[10].eTimingFunctionType;
        eulerRotation.angleY = v13;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v11,
          &eulerRotation,
          (__m128 *)&initialAxisRotationInfo[8]);
        v14 = *(float *)&v12[6].eTimingFunctionType;
        LODWORD(eulerRotation.angleX) = (TA_TIMINGFUNCTION)v12[5].eTimingFunctionType;
        LODWORD(eulerRotation.angleZ) = (TA_TIMINGFUNCTION)v12[7].eTimingFunctionType;
        eulerRotation.angleY = v14;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(v15, &eulerRotation, (__m128 *)&finalValues[1]);
        if ( *(float *)&initialAxisRotationInfo[20] == 0.0 )
        {
          v16 = *(float *)&finalValues[1];
          v17 = *((float *)&finalValues[1] + 1);
          v18 = *(float *)&finalValues[2];
          v19 = *((float *)&finalValues[2] + 1);
          *(long double *)&initialAxisRotationInfo[8] = finalValues[1];
          *(_QWORD *)&initialAxisRotationInfo[16] = LODWORD(finalValues[2]);
        }
        else
        {
          v19 = *((float *)&finalValues[2] + 1);
          if ( *((float *)&finalValues[2] + 1) == 0.0 )
          {
            v16 = *(float *)&initialAxisRotationInfo[8];
            v19 = 0.0;
            v17 = *(float *)&initialAxisRotationInfo[12];
            v18 = *(float *)&initialAxisRotationInfo[16];
          }
          else
          {
            v18 = *(float *)&finalValues[2];
            v17 = *((float *)&finalValues[1] + 1);
            v16 = *(float *)&finalValues[1];
          }
        }
        Storyboard = ((__int64 (__fastcall *)(IUIAnimationVariable2 *))spRotationAnimation.ptr_->GetIntegerValue)(spRotationAnimation.ptr_);
        if ( Storyboard >= 0 )
        {
          Storyboard = ((__int64 (__fastcall *)(IUIAnimationVariable2 *))spRotationAnimation.ptr_->GetFinalIntegerValue)(spRotationAnimation.ptr_);
          if ( Storyboard >= 0 )
            Storyboard = ((__int64 (__fastcall *)(IUIAnimationVariable2 *))spRotationAnimation.ptr_->GetPreviousIntegerValue)(spRotationAnimation.ptr_);
        }
        *(_QWORD *)&eulerRotation.angleX = 0LL;
        if ( Storyboard >= 0 )
        {
          *(_OWORD *)&finalValues[1] = *(_OWORD *)&initialAxisRotationInfo[8];
          AnimationVariableFor3DRotationTransform = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                                                      this,
                                                      (CDCompAbstractThumbnail::AxisRotationInfo *)&finalValues[1],
                                                      (IDCompositionRotateTransform3D *)spRotationAnimation.ptr_,
                                                      (IUIAnimationVariable2 **)&eulerRotation);
          v21 = *(_QWORD *)&eulerRotation.angleX;
          Storyboard = AnimationVariableFor3DRotationTransform;
          if ( AnimationVariableFor3DRotationTransform >= 0 )
          {
            v22 = *(__int64 **)initialAxisRotationInfo;
            finalValues[1] = v16;
            finalValues[2] = v17;
            finalValues[3] = v18;
            finalValues[4] = v19;
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           this,
                           pTimingData[2].eTimingFunctionType,
                           pTimingData[3].eTimingFunctionType,
                           *(TA_TIMINGFUNCTION **)&finalValues[0],
                           *(IUIAnimationStoryboard2 **)initialAxisRotationInfo,
                           *(IUIAnimationVariable2 **)&eulerRotation.angleX,
                           &finalValues[1],
                           4u,
                           0);
            if ( Storyboard >= 0 )
            {
              v23 = *v22;
              this->_spDeviceManager.ptr_->GetAnimationTime(this->_spDeviceManager.ptr_);
              Storyboard = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v23 + 96))(v22, v24, 0LL);
              if ( Storyboard >= 0 )
              {
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spRotationAnimation);
                Storyboard = 0;
                *ppTransform = spRotationAnimation.ptr_;
              }
            }
          }
          if ( v21 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRotationAnimation);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)initialAxisRotationInfo);
  return (unsigned int)Storyboard;
}
