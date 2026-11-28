/*
 * XREFs of _dynamic_initializer_for__EEDBManagerSingleton__ @ 0x180002210
 * Callers:
 *     <none>
 * Callees:
 *     ??0EEDBManager@@QEAA@XZ @ 0x180005C40 (--0EEDBManager@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__EEDBManagerSingleton__(EEDBManager *a1)
{
  EEDBManager::EEDBManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__EEDBManagerSingleton__);
}
