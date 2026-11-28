/*
 * XREFs of sub_180012330 @ 0x180012330
 * Callers:
 *     sub_180013ED8 @ 0x180013ED8 (sub_180013ED8.c)
 * Callees:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

__int64 __fastcall sub_180012330(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 16, &SRWLock);
  v6 = sub_180012390(a1 - 32, a2, a3);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v6;
}
