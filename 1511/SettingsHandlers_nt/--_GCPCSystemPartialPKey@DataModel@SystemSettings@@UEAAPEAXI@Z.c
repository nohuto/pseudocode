/*
 * XREFs of ??_GCPCSystemPartialPKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180194720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180194500 (--1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPCSystemPartialPKey::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemPartialPKey::~CPCSystemPartialPKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
