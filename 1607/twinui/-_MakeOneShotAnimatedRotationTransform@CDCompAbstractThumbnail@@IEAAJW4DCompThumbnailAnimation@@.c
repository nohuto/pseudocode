/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803481A4
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803473C0 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8730 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A9484 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x180345280 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRot.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x180347900 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        CDCompAbstractThumbnail *a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4)
{
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rcx
  CDCompAbstractThumbnail *v11; // rcx
  int *v12; // rbx
  int v13; // xmm1_4
  int v14; // xmm1_4
  CDCompAbstractThumbnail *v15; // rcx
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm9_4
  int v20; // eax
  struct IUIAnimationVariable2 *v21; // rbx
  struct IUIAnimationStoryboard2 *v22; // rdi
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rsi
  __int64 v24; // rdx
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  struct IUIAnimationVariable2 *v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  struct IUIAnimationStoryboard2 *v29; // [rsp+70h] [rbp-98h] BYREF
  __m128 v30; // [rsp+78h] [rbp-90h] BYREF
  int *v31; // [rsp+88h] [rbp-80h] BYREF
  struct TA_TIMINGFUNCTION *v32; // [rsp+90h] [rbp-78h] BYREF
  __m128 v33; // [rsp+98h] [rbp-70h] BYREF
  double v34; // [rsp+A8h] [rbp-60h]
  double v35; // [rsp+B0h] [rbp-58h]

  *a3 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
  v8 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)a1, &v29, a2, a4);
  if ( v8 >= 0 )
  {
    v26 = 0LL;
    v9 = *((_QWORD *)a1 + 57);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 144LL))(v9, &v26);
    if ( v8 >= 0 )
    {
      v10 = *((_QWORD *)a1 + 55);
      v31 = 0LL;
      v32 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int **, struct TA_TIMINGFUNCTION **))(*(_QWORD *)v10 + 72LL))(
             v10,
             a2,
             260LL,
             &v31,
             &v32);
      if ( v8 >= 0 )
      {
        v12 = v31;
        v13 = v31[9];
        LODWORD(v27) = v31[8];
        LODWORD(v28) = v31[10];
        HIDWORD(v27) = v13;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v11,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v27,
          &v30);
        v14 = v12[6];
        LODWORD(v27) = v12[5];
        LODWORD(v28) = v12[7];
        HIDWORD(v27) = v14;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v15,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v27,
          &v33);
        if ( v30.m128_f32[3] == 0.0 )
        {
          v16 = v33.m128_f32[0];
          v17 = v33.m128_f32[1];
          v18 = v33.m128_f32[2];
          v19 = v33.m128_f32[3];
          v30.m128_u64[0] = v33.m128_u64[0];
          v30.m128_u64[1] = v33.m128_u32[2];
        }
        else
        {
          v19 = v33.m128_f32[3];
          if ( v33.m128_f32[3] == 0.0 )
          {
            v16 = v30.m128_f32[0];
            v19 = 0.0;
            v17 = v30.m128_f32[1];
            v18 = v30.m128_f32[2];
          }
          else
          {
            v18 = v33.m128_f32[2];
            v17 = v33.m128_f32[1];
            v16 = v33.m128_f32[0];
          }
        }
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 96LL))(v26);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 112LL))(v26);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 128LL))(v26);
        }
        v27 = 0LL;
        if ( v8 >= 0 )
        {
          v33 = v30;
          v20 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(a1, (__int64)&v33, v26, &v27);
          v21 = v27;
          v8 = v20;
          if ( v20 >= 0 )
          {
            v22 = v29;
            *(double *)v33.m128_u64 = v16;
            *(double *)&v33.m128_u64[1] = v17;
            v34 = v18;
            v35 = v19;
            v8 = CDCompAbstractThumbnail::_AddTransition(
                   a1,
                   v31[2],
                   v31[3],
                   v32,
                   v29,
                   v27,
                   (double *const)v33.m128_u64,
                   4u,
                   0);
            if ( v8 >= 0 )
            {
              lpVtbl = v22->lpVtbl;
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 55) + 64LL))(*((_QWORD *)a1 + 55));
              v8 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(
                     v22,
                     v24,
                     0LL);
              if ( v8 >= 0 )
              {
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
                v8 = 0;
                *a3 = v26;
              }
            }
          }
          if ( v21 )
            ((void (__fastcall *)(struct IUIAnimationVariable2 *))v21->lpVtbl->Release)(v21);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v8;
}
