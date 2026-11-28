/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CWifiProfileHelper_::s_SingletonInstance__ @ 0x180001650
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWifiProfileHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800083E0 (--0CWifiProfileHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CWifiProfileHelper_::s_SingletonInstance__(
        SystemSettings::DataModel::CWifiProfileHelper *a1)
{
  SystemSettings::DataModel::CWifiProfileHelper::CWifiProfileHelper(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CWifiProfileHelper_::s_SingletonInstance__);
}
