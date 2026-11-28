/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8ee26abcaf6798d2ca1e4d7c08afc479_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180345920
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8ee26abcaf6798d2ca1e4d7c08afc479_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_lambda.movedAumid);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
