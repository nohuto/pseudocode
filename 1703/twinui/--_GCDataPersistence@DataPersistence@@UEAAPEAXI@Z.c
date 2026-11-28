/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x18024606C
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WDI@EAAPEAXI@Z @ 0x18012EF60 (--_ECDataPersistence@DataPersistence@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x180245F60 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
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
