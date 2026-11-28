/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18046BF40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180027E3C (--1CRunnableTask@@MEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_b22d6920e0fe95528284ade49c006c33>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_b22d6920e0fe95528284ade49c006c33_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`scalar deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_b22d6920e0fe95528284ade49c006c33>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_param);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
