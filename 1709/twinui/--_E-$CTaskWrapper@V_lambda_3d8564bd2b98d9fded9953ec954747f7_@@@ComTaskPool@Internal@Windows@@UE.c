/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_3d8564bd2b98d9fded9953ec954747f7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F69F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180056034 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3d8564bd2b98d9fded9953ec954747f7> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3d8564bd2b98d9fded9953ec954747f7_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3d8564bd2b98d9fded9953ec954747f7> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&this->_lambda.spThis);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
