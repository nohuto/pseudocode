/*
 * XREFs of ?EndSearchCompleted@CUpdateSearcher@@AEAAXXZ @ 0x180247870
 * Callers:
 *     ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x1802479F0 (-SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180247EFC (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::EndSearchCompleted(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this + 9);
  LODWORD(this[10].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 9);
}
