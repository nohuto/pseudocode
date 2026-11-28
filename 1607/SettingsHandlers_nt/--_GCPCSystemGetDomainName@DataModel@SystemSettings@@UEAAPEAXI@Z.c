/*
 * XREFs of ??_GCPCSystemGetDomainName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C9350
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemGetDomainName@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8F68 (--1CPCSystemGetDomainName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemGetDomainName::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemGetDomainName::~CPCSystemGetDomainName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
