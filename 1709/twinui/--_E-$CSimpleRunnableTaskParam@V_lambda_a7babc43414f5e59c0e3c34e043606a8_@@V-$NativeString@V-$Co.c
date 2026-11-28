/*
 * XREFs of ??_E?$CSimpleRunnableTaskParam@V_lambda_a7babc43414f5e59c0e3c34e043606a8_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18046BEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180027E3C (--1CRunnableTask@@MEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x18046BC4C (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_a7babc43414f5e59c0e3c34e043606a8>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_a7babc43414f5e59c0e3c34e043606a8_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vector deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_a7babc43414f5e59c0e3c34e043606a8>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_param);
  MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed(&this->_func.activity);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
