/*
 * XREFs of ??_GCShareCharmSQMWriter@@UEAAPEAXI@Z @ 0x1803ED9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CShareCharmSQMWriter *__fastcall CShareCharmSQMWriter::`scalar deleting destructor'(
        CShareCharmSQMWriter *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszShareTargetAppPackageFullName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszShareTargetUserAppModelID);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSourceAppPackageFullName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSourceUserAppModelID);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
