/*
 * XREFs of sub_180012070 @ 0x180012070
 * Callers:
 *     sub_180013DA0 @ 0x180013DA0 (sub_180013DA0.c)
 * Callees:
 *     sub_1800120C0 @ 0x1800120C0 (sub_1800120C0.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

__int64 __fastcall sub_180012070(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 16, &SRWLock);
  v4 = sub_1800120C0(a1 - 32, a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
