/*
 * XREFs of ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x180440B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800713BC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

TouchpadGestureHandler *__fastcall TouchpadGestureHandler::`vector deleting destructor'(
        TouchpadGestureHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&this->m_SettingsManager);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
