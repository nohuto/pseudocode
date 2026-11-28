/*
 * XREFs of ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x1800E5F80
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800E3640 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::GetAnimationData(
        CSwitchThumbnailDeviceManager *this,
        DCompThumbnailAnimation animation,
        TA_TRANSFORM_TYPE type,
        TA_TRANSFORM **ppTransform,
        TA_TIMINGFUNCTION **ppTiming)
{
  __int64 v5; // r11
  unsigned int v7; // r10d
  unsigned __int64 celemCapacity; // rsi
  CImmersiveShellComponent::ISC_SERVICE *i; // r9
  _DWORD *v10; // rcx
  TA_TRANSFORM *v11; // rax

  *ppTransform = 0LL;
  v5 = 0LL;
  v7 = -2147023728;
  *ppTiming = 0LL;
  celemCapacity = this->_rgPublish._celemCapacity;
  if ( celemCapacity )
  {
    for ( i = this->_rgPublish._parrayT; ; i = (CImmersiveShellComponent::ISC_SERVICE *)((char *)i + 8) )
    {
      v10 = *(_DWORD **)&i->guidService.Data1;
      if ( **(_DWORD **)&i->guidService.Data1 == animation )
      {
        v11 = (TA_TRANSFORM *)*((_QWORD *)v10 + 1);
        if ( v11->eTransformType == type )
          break;
      }
      if ( ++v5 >= celemCapacity )
        return v7;
    }
    *ppTransform = v11;
    v7 = 0;
    *ppTiming = (TA_TIMINGFUNCTION *)*((_QWORD *)v10 + 2);
  }
  return v7;
}
