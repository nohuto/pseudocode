/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180311960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_780f29b8d7369380de5c7a3be4b56d6e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_780f29b8d7369380de5c7a3be4b56d6e_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_780f29b8d7369380de5c7a3be4b56d6e> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->_lambda.spListenerArray);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
