/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x180228D4C
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WFA@EAAPEAXI@Z @ 0x180103A80 (--_ECDataPersistence@DataPersistence@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x180228C40 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 */

DataPersistence::CDataPersistence *__fastcall DataPersistence::CDataPersistence::`scalar deleting destructor'(
        DataPersistence::CDataPersistence *this,
        char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
