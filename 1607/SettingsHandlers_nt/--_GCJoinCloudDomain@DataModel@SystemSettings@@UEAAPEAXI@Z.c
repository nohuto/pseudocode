/*
 * XREFs of ??_GCJoinCloudDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C9290
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJoinCloudDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8D28 (--1CJoinCloudDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CJoinCloudDomain::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CJoinCloudDomain::~CJoinCloudDomain(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
