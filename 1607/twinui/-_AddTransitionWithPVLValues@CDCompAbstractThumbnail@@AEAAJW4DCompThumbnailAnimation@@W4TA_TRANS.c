/*
 * XREFs of ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x18000F3F0
 * Callers:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18000F720 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A9484 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x1800ACD30 (-GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        CDCompAbstractThumbnail *a1,
        __int64 a2,
        unsigned int a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5)
{
  __int64 v7; // rcx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **); // rax
  int AnimationData; // eax
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // r12d
  bool v14; // si
  unsigned int v15; // r13d
  unsigned int v16; // ebx
  struct IUIAnimationVariable2 *v17; // rbx
  struct TA_TIMINGFUNCTION *v19; // [rsp+50h] [rbp-30h] BYREF
  __int128 v20; // [rsp+58h] [rbp-28h] BYREF
  double v21[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+30h] BYREF

  v7 = *((_QWORD *)a1 + 55);
  v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(*(_QWORD *)v7 + 72LL);
  if ( (char *)v9 == (char *)CSwitchThumbnailDeviceManager::GetAnimationData )
    AnimationData = CSwitchThumbnailDeviceManager::GetAnimationData(v7, a2, a3, &v22, &v19);
  else
    AnimationData = v9(v7, a2, a3, &v22, &v19);
  v11 = AnimationData;
  if ( AnimationData >= 0 )
  {
    v12 = 0;
    v13 = *(_DWORD *)(v22 + 8);
    v14 = 1;
    v15 = *(_DWORD *)(v22 + 12);
    v20 = 0LL;
    *(_OWORD *)v21 = 0LL;
    v16 = a3 - 1;
    if ( v16 )
    {
      if ( v16 == 1 )
      {
        v12 = 1;
        *(double *)&v20 = *(float *)(v22 + 24);
        v21[0] = *(float *)(v22 + 20);
      }
    }
    else
    {
      v12 = 2;
      *(double *)&v20 = *(float *)(v22 + 28);
      *((double *)&v20 + 1) = *(float *)(v22 + 32);
      v21[0] = *(float *)(v22 + 20);
      v21[1] = *(float *)(v22 + 24);
    }
    v17 = a5;
    if ( (*(_BYTE *)(v22 + 16) & 2) != 0 )
      v11 = CDCompAbstractThumbnail::_AddTransition(a1, 0, 0, 0LL, a4, a5, (double *const)&v20, v12, 0);
    else
      v14 = 0;
    if ( v11 >= 0 )
      return (unsigned int)CDCompAbstractThumbnail::_AddTransition(a1, v13, v15, v19, a4, v17, v21, v12, v14);
  }
  return (unsigned int)v11;
}
