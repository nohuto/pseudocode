/*
 * XREFs of sub_180522BA0 @ 0x180522BA0
 * Callers:
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 */

__int64 __fastcall sub_180522BA0(__int64 a1, int a2, unsigned int *a3)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800A34B8(a1, &SRWLock);
  sub_18010E674(*(_QWORD *)(a1 + 48), a2, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return sub_180523184(a1, *a3);
}
