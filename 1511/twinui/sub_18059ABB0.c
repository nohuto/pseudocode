/*
 * XREFs of sub_18059ABB0 @ 0x18059ABB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003CF24 @ 0x18003CF24 (sub_18003CF24.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

__int64 __fastcall sub_18059ABB0(RTL_SRWLOCK *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 2, &SRWLock);
  v4 = sub_18003CF24(&a1[8].Ptr, a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
