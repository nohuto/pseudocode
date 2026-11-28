/*
 * XREFs of ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x1800C9790
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800C73F8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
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
  unsigned __int64 celem; // rdi
  CImmersiveShellComponent::ISC_SERVICE *i; // rcx
  _DWORD *v10; // rax
  TA_TRANSFORM *v11; // rdx

  *ppTransform = 0LL;
  v5 = 0LL;
  v7 = -2147023728;
  *ppTiming = 0LL;
  celem = this->_rgPublish._celem;
  if ( celem )
  {
    for ( i = this->_rgPublish._parray; ; i = (CImmersiveShellComponent::ISC_SERVICE *)((char *)i + 8) )
    {
      v10 = *(_DWORD **)&i->guidService.Data1;
      if ( **(_DWORD **)&i->guidService.Data1 == animation )
      {
        v11 = (TA_TRANSFORM *)*((_QWORD *)v10 + 1);
        if ( v11->eTransformType == type )
          break;
      }
      if ( ++v5 >= celem )
        return v7;
    }
    *ppTransform = v11;
    v7 = 0;
    *ppTiming = (TA_TIMINGFUNCTION *)*((_QWORD *)v10 + 2);
  }
  return v7;
}
