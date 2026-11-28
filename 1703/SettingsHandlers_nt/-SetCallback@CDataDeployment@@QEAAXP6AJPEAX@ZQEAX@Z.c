/*
 * XREFs of ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x180240014
 * Callers:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x18023F45C (--1CDataDeployment@@UEAA@XZ.c)
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18023F8A0 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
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
