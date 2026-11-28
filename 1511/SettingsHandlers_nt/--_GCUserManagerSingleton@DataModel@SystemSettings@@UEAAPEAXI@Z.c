/*
 * XREFs of ??_GCUserManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F6500
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUserManagerSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A620 (--1CUserManagerSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CUserManagerSingleton::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::DataModel::CUserManagerSingleton::~CUserManagerSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
