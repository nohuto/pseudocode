/*
 * XREFs of ??_GCPCSystemPartialPKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180085280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180084A64 (--1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemPartialPKey *__fastcall SystemSettings::DataModel::CPCSystemPartialPKey::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemPartialPKey::~CPCSystemPartialPKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
