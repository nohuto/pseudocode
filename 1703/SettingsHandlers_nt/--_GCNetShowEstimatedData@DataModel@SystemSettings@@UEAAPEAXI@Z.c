/*
 * XREFs of ??_GCNetShowEstimatedData@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AE030
 * Callers:
 *     ??_ECNetShowEstimatedData@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180040F80 (--_ECNetShowEstimatedData@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNetShowEstimatedData@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADDA0 (--1CNetShowEstimatedData@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNetShowEstimatedData *__fastcall SystemSettings::DataModel::CNetShowEstimatedData::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetShowEstimatedData *this,
        char a2)
{
  SystemSettings::DataModel::CNetShowEstimatedData::~CNetShowEstimatedData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
