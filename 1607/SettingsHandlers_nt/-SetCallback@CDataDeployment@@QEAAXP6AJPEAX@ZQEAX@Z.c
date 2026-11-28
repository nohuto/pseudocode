/*
 * XREFs of ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x18029D1E8
 * Callers:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x18029C5CC (--1CDataDeployment@@UEAA@XZ.c)
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18029CA80 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataDeployment::SetCallback(RTL_SRWLOCK *this, int (*a2)(void *), void *const a3)
{
  AcquireSRWLockExclusive(this + 2);
  this[1].Ptr = a2;
  this[9].Ptr = a3;
  ReleaseSRWLockExclusive(this + 2);
}
