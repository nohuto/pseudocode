/*
 * XREFs of sub_180493740 @ 0x180493740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 *     sub_180493B6C @ 0x180493B6C (sub_180493B6C.c)
 */

__int64 __fastcall sub_180493740(__int64 a1, int a2)
{
  int v4; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 120));
  *(_BYTE *)(a1 + 62) = a2 != 0;
  v4 = sub_180493B6C(a1 - 80, 3LL);
  if ( v4 >= 0 )
    sub_180105550(a1 - 80, 0);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 120));
  return (unsigned int)v4;
}
