/*
 * XREFs of sub_18021EF00 @ 0x18021EF00
 * Callers:
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 *     sub_1802B4254 @ 0x1802B4254 (sub_1802B4254.c)
 *     sub_18054271C @ 0x18054271C (sub_18054271C.c)
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 * Callees:
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 *     sub_1801E10B0 @ 0x1801E10B0 (sub_1801E10B0.c)
 */

void __fastcall sub_18021EF00(__int64 a1, int a2, RTL_SRWLOCK *a3)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  SRWLock = a3;
  sub_18010D1B8(a1, &SRWLock);
  sub_1801E10B0(*(_QWORD *)(a1 + 48), a2, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
