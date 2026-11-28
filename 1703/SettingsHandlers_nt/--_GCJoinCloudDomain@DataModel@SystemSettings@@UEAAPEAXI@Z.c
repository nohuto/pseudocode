/*
 * XREFs of ??_GCJoinCloudDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C2F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJoinCloudDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C28CC (--1CJoinCloudDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJoinCloudDomain *__fastcall SystemSettings::DataModel::CJoinCloudDomain::`scalar deleting destructor'(
        SystemSettings::DataModel::CJoinCloudDomain *this,
        char a2)
{
  SystemSettings::DataModel::CJoinCloudDomain::~CJoinCloudDomain(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
