/*
 * XREFs of ?AcquireExclusive@CSRWLock@@QEAAXXZ @ 0x1801603B0
 * Callers:
 *     ?UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801CB3B0 (-UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CSRWLock::AcquireExclusive(PSRWLOCK SRWLock)
{
  AcquireSRWLockExclusive(SRWLock);
}
