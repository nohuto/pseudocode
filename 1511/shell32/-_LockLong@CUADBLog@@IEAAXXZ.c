/*
 * XREFs of ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008CEB0
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x1804CEF18 (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804CFA10 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804CFD0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUADBLog::_LockLong(CUADBLog *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
