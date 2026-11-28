/*
 * XREFs of ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800814B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800813F8 (--1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::Internal::String::~String(this + 27);
  SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler((SystemSettings::DataModel::CAutoplayDeviceHandler *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
