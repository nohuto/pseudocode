/*
 * XREFs of ?TryEndSearch@CUpdateSearcher@@AEAA_NXZ @ 0x18022C110
 * Callers:
 *     ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x18022BC40 (-SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x18022C074 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CUpdateSearcher::TryEndSearch(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  int Ptr; // eax
  bool v4; // di

  v1 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  Ptr = (int)this[10].Ptr;
  if ( Ptr == 2 )
    LODWORD(this[10].Ptr) = 3;
  v4 = Ptr == 2;
  ReleaseSRWLockExclusive(v1);
  return v4;
}
