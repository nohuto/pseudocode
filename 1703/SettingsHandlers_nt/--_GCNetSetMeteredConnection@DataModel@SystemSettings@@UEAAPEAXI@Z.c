/*
 * XREFs of ??_GCNetSetMeteredConnection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AE000
 * Callers:
 *     ??_ECNetSetMeteredConnection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180040F70 (--_ECNetSetMeteredConnection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADCFC (--1CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNetSetMeteredConnection *__fastcall SystemSettings::DataModel::CNetSetMeteredConnection::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        char a2)
{
  SystemSettings::DataModel::CNetSetMeteredConnection::~CNetSetMeteredConnection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
