/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A9484
 * Callers:
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x18000F3F0 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800A9884 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803481A4 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1800A88F4 (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x1800ACC10 (-ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AE930 (-Release@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE9A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsof.c)
 *     ?SetHasAnimatedTransitions@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAAXXZ @ 0x1800AEA20 (-SetHasAnimatedTransitions@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        int a2,
        int a3,
        struct TA_TIMINGFUNCTION *a4,
        struct IUIAnimationStoryboard2 *a5,
        struct IUIAnimationVariable2 *a6,
        double *const a7,
        unsigned int a8,
        bool a9)
{
  __int64 *v10; // rcx
  double v11; // xmm8_8
  __int64 v12; // rax
  __int64 (*v13)(void); // rax
  char v14; // al
  CSwitchThumbnailDeviceManager *v15; // rcx
  bool v16; // zf
  __int64 v17; // rax
  __int64 (*v18)(void); // rax
  char ShouldSlowAnimations; // al
  bool v20; // di
  int v21; // ebx
  unsigned int v22; // edx
  double *v23; // rax
  unsigned int v24; // r8d
  double *v25; // rcx
  float v27; // xmm0_4
  float v28; // xmm2_4
  float v29; // xmm3_4
  float v30; // xmm4_4
  _QWORD *v31; // rcx
  CDCompAbstractThumbnail::CStoryboardExtraData *v32; // rcx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rax
  __int64 (__fastcall *v34)(_QWORD, GUID *, CDCompAbstractThumbnail::CStoryboardExtraData **); // rax
  int v35; // eax
  void (*v36)(void); // rax
  CDCompAbstractThumbnail::CStoryboardExtraData *v37; // rcx
  void (*v38)(void); // rax
  __int64 (__fastcall ***v39)(_QWORD, _QWORD, _QWORD); // rcx
  void (*v40)(void); // rax
  char v41; // [rsp+58h] [rbp-61h]
  CDCompAbstractThumbnail::CStoryboardExtraData *v42; // [rsp+60h] [rbp-59h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, CDCompAbstractThumbnail::CStoryboardExtraData **); // [rsp+68h] [rbp-51h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v44; // [rsp+70h] [rbp-49h] BYREF
  struct TA_TIMINGFUNCTION *v45; // [rsp+78h] [rbp-41h]
  _BYTE v46[32]; // [rsp+80h] [rbp-39h] BYREF

  v10 = (__int64 *)*((_QWORD *)this + 55);
  v11 = DOUBLE_1_0;
  v12 = *v10;
  LODWORD(v43) = a2;
  v45 = a4;
  LODWORD(v42) = a3;
  v13 = *(__int64 (**)(void))(v12 + 128);
  v41 = 0;
  if ( (char *)v13 == (char *)CSwitchThumbnailDeviceManager::AnimationsEnabled )
    v14 = *((_BYTE *)v10 + 144);
  else
    v14 = v13();
  v15 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 55);
  v16 = v14 == 0;
  v17 = *(_QWORD *)v15;
  if ( v16 )
  {
    if ( (*(unsigned int (**)(void))(v17 + 152))() )
    {
      v41 = 1;
    }
    else
    {
      LODWORD(v43) = 0;
      LODWORD(v42) = 0;
    }
  }
  else
  {
    v18 = *(__int64 (**)(void))(v17 + 136);
    if ( (char *)v18 == (char *)CSwitchThumbnailDeviceManager::ShouldSlowAnimations )
      ShouldSlowAnimations = CSwitchThumbnailDeviceManager::ShouldSlowAnimations(v15);
    else
      ShouldSlowAnimations = v18();
    if ( ShouldSlowAnimations )
      v11 = DOUBLE_10_0;
  }
  v20 = a9;
  v21 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetVectorValue)(
          a6,
          v46,
          a8);
  if ( v21 >= 0 )
  {
    if ( !a9 )
    {
      v22 = 0;
      if ( a8 )
      {
        v23 = (double *)v46;
        while ( !v20 )
        {
          v20 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v23 + (char *)a7 - v46) - *v23) & _xmm) > 0.0001;
          ++v22;
          ++v23;
          if ( v22 >= a8 )
            goto LABEL_14;
        }
      }
      else
      {
LABEL_14:
        if ( !v20 )
        {
          v21 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetFinalVectorValue)(
                  a6,
                  v46,
                  a8);
          if ( v21 < 0 )
            return (unsigned int)v21;
          v24 = 0;
          if ( !a8 )
            return (unsigned int)v21;
          v25 = (double *)v46;
          while ( !v20 )
          {
            v20 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v25 + (char *)a7 - v46) - *v25) & _xmm) > 0.0001;
            ++v24;
            ++v25;
            if ( v24 >= a8 )
            {
              if ( v20 )
                break;
              return (unsigned int)v21;
            }
          }
        }
      }
    }
    v21 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, struct IUIAnimationStoryboard2Vtbl *, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
            a5,
            -1LL,
            a5->lpVtbl,
            &v44);
    if ( v21 >= 0 )
    {
      if ( (_DWORD)v42 && v45 && *(_DWORD *)v45 == 1 )
      {
        if ( v41 )
        {
          v21 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  this,
                  (unsigned int)(int)((double)(int)v42 * v11 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v44);
        }
        else
        {
          v27 = *((float *)v45 + 4);
          v28 = *((float *)v45 + 3);
          v29 = *((float *)v45 + 2);
          v30 = *((float *)v45 + 1);
          v31 = (_QWORD *)*((_QWORD *)this + 59);
          v42 = 0LL;
          v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, CDCompAbstractThumbnail::CStoryboardExtraData **))(*v31 + 168LL))(
                  v31,
                  *v31,
                  a7,
                  a8,
                  v30,
                  v29,
                  v28,
                  v27,
                  &v42);
          if ( v21 >= 0 )
            v21 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, CDCompAbstractThumbnail::CStoryboardExtraData *, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v42,
                    v44);
          v32 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            (*(void (__fastcall **)(CDCompAbstractThumbnail::CStoryboardExtraData *))(*(_QWORD *)v32 + 16LL))(v32);
          }
        }
        if ( v21 >= 0 )
        {
          lpVtbl = a5->lpVtbl;
          v43 = 0LL;
          v21 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _QWORD, _QWORD))lpVtbl->GetTag)(
                  a5,
                  &v43,
                  0LL);
          if ( v21 >= 0 )
          {
            v42 = 0LL;
            v34 = **v43;
            if ( (char *)v34 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              v35 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v43,
                      &GUID_98180884_82b1_4114_831c_6f208f7718e7,
                      &v42);
            else
              v35 = v34(v43, &GUID_98180884_82b1_4114_831c_6f208f7718e7, &v42);
            v21 = v35;
            if ( v35 >= 0 )
            {
              v36 = *(void (**)(void))(*(_QWORD *)v42 + 48LL);
              if ( (char *)v36 == (char *)CDCompAbstractThumbnail::CStoryboardExtraData::SetHasAnimatedTransitions )
                CDCompAbstractThumbnail::CStoryboardExtraData::SetHasAnimatedTransitions(v42);
              else
                v36();
            }
            v37 = v42;
            if ( v42 )
            {
              v42 = 0LL;
              v38 = *(void (**)(void))(*(_QWORD *)v37 + 16LL);
              if ( (char *)v38 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v37);
              else
                v38();
            }
          }
          v39 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v43;
          if ( v43 )
          {
            v43 = 0LL;
            v40 = (void (*)(void))(*v39)[2];
            if ( (char *)v40 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v39);
            else
              v40();
          }
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               this,
                               0LL,
                               a7,
                               a8,
                               a6,
                               a5,
                               v44);
      }
    }
  }
  return (unsigned int)v21;
}
