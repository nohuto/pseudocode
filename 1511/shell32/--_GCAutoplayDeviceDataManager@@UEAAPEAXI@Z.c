/*
 * XREFs of ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x180430850
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x1800C3AD8 (--1CAutoplayDeviceDataManager@@UEAA@XZ.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::`scalar deleting destructor'(
        CAutoplayDeviceDataManager *this,
        char a2)
{
  CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
