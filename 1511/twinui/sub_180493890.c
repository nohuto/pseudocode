/*
 * XREFs of sub_180493890 @ 0x180493890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 */

__int64 __fastcall sub_180493890(__int64 a1, __int16 a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 120));
  *(_WORD *)(a1 + 84) = a2;
  sub_180105550(a1 - 80, 0);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 120));
  return 0LL;
}
