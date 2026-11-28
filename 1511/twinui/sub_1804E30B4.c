/*
 * XREFs of sub_1804E30B4 @ 0x1804E30B4
 * Callers:
 *     sub_1804E2E08 @ 0x1804E2E08 (sub_1804E2E08.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1804E30B4(__int64 a1, int a2)
{
  int v3; // edx
  unsigned __int64 i; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = 48;
LABEL_3:
    sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", -2147023728);
    return 2147943568LL;
  }
  if ( ((a2 & 2) != 0) == (a2 & 1) )
  {
    v3 = 53;
    goto LABEL_3;
  }
  for ( i = 0LL; i < 3; ++i )
    *(_BYTE *)(a1 + i + 56) = ((1 << i) & a2) != 0;
  return 0LL;
}
