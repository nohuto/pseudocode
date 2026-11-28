/*
 * XREFs of _dynamic_initializer_for__g_lockObject__ @ 0x180001580
 * Callers:
 *     <none>
 * Callees:
 *     ??0LibraryInitLock@@QEAA@XZ @ 0x18007B080 (--0LibraryInitLock@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_lockObject__(LibraryInitLock *a1)
{
  LibraryInitLock::LibraryInitLock(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_lockObject__);
}
