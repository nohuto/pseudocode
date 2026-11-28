/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_9f8455ce09b9fb440569e231a9fac540_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180373240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9f8455ce09b9fb440569e231a9fac540_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_lambda.movedArgs);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_lambda.movedAumid);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
