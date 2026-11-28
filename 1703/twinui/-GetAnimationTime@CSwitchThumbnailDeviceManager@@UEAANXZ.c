/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800E6110
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4060 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4630 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1801855B0 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

long double __fastcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  if ( !HIDWORD(this->_rgPVLInfo._parray) )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime((CSwitchThumbnailDeviceManager *)((char *)this - 64));
  return *(double *)&this->_rgPVLInfo._celem;
}
