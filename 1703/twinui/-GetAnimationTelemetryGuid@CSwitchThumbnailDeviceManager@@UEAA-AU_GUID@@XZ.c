/*
 * XREFs of ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA?AU_GUID@@XZ @ 0x18006A960
 * Callers:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 * Callees:
 *     <none>
 */

_GUID *__fastcall CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(
        CSwitchThumbnailDeviceManager *this,
        _GUID *result)
{
  _GUID *v2; // rax

  v2 = result;
  *result = *(_GUID *)&this->_rgPVLInfo._parrayT;
  return v2;
}
