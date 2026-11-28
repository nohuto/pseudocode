/*
 * XREFs of sub_1800121C0 @ 0x1800121C0
 * Callers:
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 * Callees:
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_18010EE98 @ 0x18010EE98 (sub_18010EE98.c)
 */

__int64 __fastcall sub_1800121C0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 16, SRWLock);
  v11 = 0LL;
  sub_1800CA7D0(&v11);
  v8 = sub_180049204(a2, &unk_18060B958, &v11);
  if ( v8 >= 0 )
    v8 = sub_18010EE98(a1 - 32, v11, a3, a4);
  sub_1800CA7D0(&v11);
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  return (unsigned int)v8;
}
