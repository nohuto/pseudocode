/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x1800021D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180015AF8 (--0-$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@D.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>();
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PowerSingleton__);
}
