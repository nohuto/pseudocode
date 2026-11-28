/*
 * XREFs of sub_18010CB5C @ 0x18010CB5C
 * Callers:
 *     sub_1800043D0 @ 0x1800043D0 (sub_1800043D0.c)
 *     sub_18000FCD0 @ 0x18000FCD0 (sub_18000FCD0.c)
 *     sub_180046350 @ 0x180046350 (sub_180046350.c)
 *     sub_18010FC40 @ 0x18010FC40 (sub_18010FC40.c)
 *     sub_1803E7580 @ 0x1803E7580 (sub_1803E7580.c)
 *     sub_1805275AC @ 0x1805275AC (sub_1805275AC.c)
 *     sub_180527E90 @ 0x180527E90 (sub_180527E90.c)
 * Callees:
 *     sub_18010CA9C @ 0x18010CA9C (sub_18010CA9C.c)
 */

void __fastcall sub_18010CB5C(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_18010CA9C(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
