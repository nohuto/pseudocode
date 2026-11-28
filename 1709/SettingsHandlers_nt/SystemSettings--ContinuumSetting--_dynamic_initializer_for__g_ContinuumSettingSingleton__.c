/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180002A00
 * Callers:
 *     <none>
 * Callees:
 *     ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180011710 (--0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *a1)
{
  SystemSettings::ContinuumSetting::CContinuumSettingSingleton::CContinuumSettingSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__);
}
