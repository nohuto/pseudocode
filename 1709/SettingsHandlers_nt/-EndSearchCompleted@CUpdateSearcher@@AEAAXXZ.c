/*
 * XREFs of ?EndSearchCompleted@CUpdateSearcher@@AEAAXXZ @ 0x18022BB28
 * Callers:
 *     ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x18022BC40 (-SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x18022C074 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::EndSearchCompleted(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this + 9);
  LODWORD(this[10].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 9);
}
