/*
 * XREFs of ??_E?$CSimpleRunnableTaskParam@V_lambda_02d84cf82a526e200791eb74bf45b634_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18056F660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18014F588 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x18056F3B8 (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_02d84cf82a526e200791eb74bf45b634_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
  MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed((CRunnableTask *)((char *)this + 80));
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
