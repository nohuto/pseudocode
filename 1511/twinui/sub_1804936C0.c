/*
 * XREFs of sub_1804936C0 @ 0x1804936C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801055AC @ 0x1801055AC (sub_1801055AC.c)
 *     sub_1801056B8 @ 0x1801056B8 (sub_1801056B8.c)
 *     sub_18010575C @ 0x18010575C (sub_18010575C.c)
 */

__int64 __fastcall sub_1804936C0(__int64 a1, unsigned int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 120));
  if ( a2 <= 2 )
  {
    sub_1801055AC(a1 - 80);
LABEL_3:
    sub_18010575C(a1 - 80, a2);
    goto LABEL_4;
  }
  if ( a2 != 3 )
    goto LABEL_3;
  if ( *(_DWORD *)(a1 + 68) == 2 )
    *(_DWORD *)(a1 + 68) = 1;
LABEL_4:
  sub_1801056B8(a1 - 80);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 120));
  return 0LL;
}
