/*
 * XREFs of ??_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180442780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *__fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`scalar deleting destructor'(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        char a2)
{
  this->__vftable = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic_vtbl *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  operator delete(this->_rgItemFileTimes);
  this->_rgItemFileTimes = 0LL;
  this->_dwItemCount = 0;
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
