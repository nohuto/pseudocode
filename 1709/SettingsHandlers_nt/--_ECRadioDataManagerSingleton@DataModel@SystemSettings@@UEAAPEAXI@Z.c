/*
 * XREFs of ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180198450
 * Callers:
 *     ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180042050 (--_ECRadioDataManagerSingleton@DataModel@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180013BA4 (--1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioDataManagerSingleton *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CRadioDataManagerSingleton::~CRadioDataManagerSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
