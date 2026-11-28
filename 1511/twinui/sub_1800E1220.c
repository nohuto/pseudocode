/*
 * XREFs of sub_1800E1220 @ 0x1800E1220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 */

__int64 __fastcall sub_1800E1220(RTL_SRWLOCK *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  sub_1800D4648(a1 + 3, &SRWLock);
  v4 = *((unsigned __int8 *)&a1[4].Ptr + v2);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v4;
}
