/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance__ @ 0x180001670
 * Callers:
 *     <none>
 * Callees:
 *     ??0WiFiSenseSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180009030 (--0WiFiSenseSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance__(
        SystemSettings::DataModel::WiFiSenseSingleton *a1)
{
  SystemSettings::DataModel::WiFiSenseSingleton::WiFiSenseSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance__);
}
