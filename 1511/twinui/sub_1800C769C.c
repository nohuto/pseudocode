/*
 * XREFs of sub_1800C769C @ 0x1800C769C
 * Callers:
 *     sub_180018AFC @ 0x180018AFC (sub_180018AFC.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 *     sub_18001C4D4 @ 0x18001C4D4 (sub_18001C4D4.c)
 *     sub_18001C5B0 @ 0x18001C5B0 (sub_18001C5B0.c)
 *     sub_18001C628 @ 0x18001C628 (sub_18001C628.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800D15FC @ 0x1800D15FC (sub_1800D15FC.c)
 *     sub_1804E6384 @ 0x1804E6384 (sub_1804E6384.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 *     sub_1804E7CE0 @ 0x1804E7CE0 (sub_1804E7CE0.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800C769C()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_1807605A8 & 1) == 0 )
  {
    dword_1807605A8 |= 1u;
    atexit(sub_180177070);
  }
  InitOnceBeginInitialize(&stru_180760588, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760590;
    v1 = &stru_180760588;
    qword_180760590 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v1);
  }
  return Context;
}
