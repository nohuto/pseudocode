/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x1800029E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18000CC1C (--0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__(
        SystemSettings::MultiTasking::AeroSnapSingleton *a1)
{
  SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
