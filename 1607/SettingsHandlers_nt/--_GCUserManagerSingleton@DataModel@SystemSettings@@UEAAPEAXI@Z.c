/*
 * XREFs of ??_GCUserManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F1BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUserManagerSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001693C (--1CUserManagerSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CUserManagerSingleton *__fastcall SystemSettings::DataModel::CUserManagerSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CUserManagerSingleton::~CUserManagerSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
