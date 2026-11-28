/*
 * XREFs of sub_180011F80 @ 0x180011F80
 * Callers:
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 * Callees:
 *     sub_180011FCC @ 0x180011FCC (sub_180011FCC.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

void __fastcall sub_180011F80(__int64 a1, unsigned int a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 16, &SRWLock);
  sub_180011FCC(a1 - 32, a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
