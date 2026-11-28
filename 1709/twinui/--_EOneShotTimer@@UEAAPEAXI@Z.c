/*
 * XREFs of ??_EOneShotTimer@@UEAAPEAXI@Z @ 0x180441F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

OneShotTimer *__fastcall OneShotTimer::`vector deleting destructor'(OneShotTimer *this, char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_timeoutTimer);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
