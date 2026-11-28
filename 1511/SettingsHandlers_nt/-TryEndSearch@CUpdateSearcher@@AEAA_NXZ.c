/*
 * XREFs of ?TryEndSearch@CUpdateSearcher@@AEAA_NXZ @ 0x1802338B0
 * Callers:
 *     ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x1802332B0 (-SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180233800 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
char __fastcall CUpdateSearcher::TryEndSearch(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  char v3; // di

  v2 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  if ( LODWORD(this[10].Ptr) == 2 )
  {
    LODWORD(this[10].Ptr) = 3;
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  ReleaseSRWLockExclusive(v2);
  return v3;
}
