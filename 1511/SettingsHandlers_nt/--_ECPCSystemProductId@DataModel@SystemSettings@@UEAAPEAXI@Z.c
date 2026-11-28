/*
 * XREFs of ??_ECPCSystemProductId@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180194760
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ @ 0x180194580 (--1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemProductId::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProductId::~CPCSystemProductId(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
