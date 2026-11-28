/*
 * XREFs of ??_GCPCSystemGetDomainName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C2F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemGetDomainName@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C2B18 (--1CPCSystemGetDomainName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemGetDomainName *__fastcall SystemSettings::DataModel::CPCSystemGetDomainName::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemGetDomainName *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemGetDomainName::~CPCSystemGetDomainName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
