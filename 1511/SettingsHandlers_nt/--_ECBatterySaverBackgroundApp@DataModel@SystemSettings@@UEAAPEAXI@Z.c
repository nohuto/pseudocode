/*
 * XREFs of ??_ECBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E2B4 (--1CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverBackgroundApp *__fastcall SystemSettings::DataModel::CBatterySaverBackgroundApp::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverBackgroundApp *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverBackgroundApp::~CBatterySaverBackgroundApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
