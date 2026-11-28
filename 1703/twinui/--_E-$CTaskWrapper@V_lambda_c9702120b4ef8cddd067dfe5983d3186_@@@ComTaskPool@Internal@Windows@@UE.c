/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c9702120b4ef8cddd067dfe5983d3186_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18047DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c9702120b4ef8cddd067dfe5983d3186_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->_lambda.<spArgs_0>);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_lambda.spListeners);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
