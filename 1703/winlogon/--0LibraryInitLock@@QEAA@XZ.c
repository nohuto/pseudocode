/*
 * XREFs of ??0LibraryInitLock@@QEAA@XZ @ 0x140028904
 * Callers:
 *     _dynamic_initializer_for__g_lockObject__ @ 0x140001230 (_dynamic_initializer_for__g_lockObject__.c)
 * Callees:
 *     <none>
 */

LibraryInitLock *__fastcall LibraryInitLock::LibraryInitLock(LibraryInitLock *this)
{
  RtlInitializeResource(&g_lockObject);
  return (LibraryInitLock *)&g_lockObject;
}
