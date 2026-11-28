/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA3D0
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8730 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1800A8A28 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800A9884 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800ACDB0 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAMH@Z @ 0x1800C3980 (-GetOffsets@-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbs.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801898F0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18034856C (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v4; // r15
  __int64 v9; // rdi
  int Storyboard; // esi
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, float *, __int64); // rax
  int Offsets; // eax
  float v14; // xmm1_4
  float v15; // xmm2_4
  double v16; // xmm0_8
  __m128i v17; // xmm1
  struct IUIAnimationStoryboard2 *v18; // rbx
  CSwitchThumbnailDeviceManager *v19; // rcx
  void (*v20)(void); // rax
  __int64 v21; // rdx
  int v23; // eax
  __int64 v24; // rbx
  struct IUIAnimationVariable2 *v25; // [rsp+20h] [rbp-69h]
  _BYTE v26[8]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v27[16]; // [rsp+48h] [rbp-41h] BYREF
  float v28[4]; // [rsp+58h] [rbp-31h] BYREF
  struct IUIAnimationStoryboard2 *v29[2]; // [rsp+68h] [rbp-21h] BYREF
  double v30[4]; // [rsp+78h] [rbp-11h] BYREF

  v4 = (CDCompAbstractThumbnail *)(a1 - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v26,
    (struct CDCompAbstractThumbnail *)(a1 - 16));
  v9 = 0LL;
  Storyboard = 0;
  if ( !a2 )
  {
    if ( !*(_QWORD *)(a1 + 152) )
      goto LABEL_13;
    v23 = CDCompAbstractThumbnail::_RemoveClip(v4);
LABEL_22:
    Storyboard = v23;
    goto LABEL_13;
  }
  if ( !*(_QWORD *)(a1 + 152) )
  {
    Storyboard = CDCompAbstractThumbnail::_InitializeClip(v4);
    a3 = 0;
    if ( Storyboard < 0 )
      goto LABEL_13;
  }
  if ( a3 == 5 )
  {
    Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 496) + 120LL))(
                   *(_QWORD *)(a1 + 496),
                   v28,
                   4LL);
    if ( Storyboard < 0 )
      goto LABEL_13;
    v24 = a2 - (_QWORD)v28;
    do
    {
      *(float *)((char *)v29 + v9 * 4) = (float)(*(_DWORD *)((char *)&v28[v9] + v24) - LODWORD(v28[v9]));
      ++v9;
    }
    while ( v9 < 4 );
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUIAnimationStoryboard2 **, __int64))(**(_QWORD **)(a1 + 104)
                                                                                                + 24LL))(
            *(_QWORD *)(a1 + 104),
            *(_QWORD *)(a1 + 496),
            v29,
            4LL);
    goto LABEL_22;
  }
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(__int64 (__fastcall **)(__int64, float *, __int64))(*(_QWORD *)v11 + 32LL);
  if ( (char *)v12 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::GetOffsets )
    Offsets = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::GetOffsets(
                v11,
                v28,
                4LL);
  else
    Offsets = v12(v11, v28, 4LL);
  Storyboard = Offsets;
  if ( Offsets >= 0 )
  {
    v29[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v29);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v4, v29, a3, a4);
    if ( Storyboard >= 0 )
    {
      v25 = *(struct IUIAnimationVariable2 **)(a1 + 496);
      v14 = (float)*(int *)(a2 + 4);
      v15 = (float)*(int *)(a2 + 8) - v28[2];
      v30[0] = (float)((float)*(int *)a2 - v28[0]);
      v16 = (float)(v14 - v28[1]);
      v17 = _mm_cvtsi32_si128(*(_DWORD *)(a2 + 12));
      v18 = v29[0];
      v30[1] = v16;
      v30[2] = v15;
      v30[3] = (float)(_mm_cvtepi32_ps(v17).m128_f32[0] - v28[3]);
      Storyboard = CDCompAbstractThumbnail::_AddTransition(v4, a3, 0LL, v29[0], v25, v30, 4u);
      if ( Storyboard >= 0 )
      {
        v19 = *(CSwitchThumbnailDeviceManager **)(a1 + 424);
        v20 = *(void (**)(void))(*(_QWORD *)v19 + 64LL);
        if ( (char *)v20 == (char *)CSwitchThumbnailDeviceManager::GetAnimationTime )
          CSwitchThumbnailDeviceManager::GetAnimationTime(v19);
        else
          v20();
        Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v18->lpVtbl->Schedule)(
                       v18,
                       v21,
                       0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v29);
  }
LABEL_13:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v27);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v26);
  return (unsigned int)Storyboard;
}
