/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_6c56532664adc161c6f3b171024301e1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800D17D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6c56532664adc161c6f3b171024301e1_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_lambda.eventListeners);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
