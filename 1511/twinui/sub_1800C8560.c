/*
 * XREFs of sub_1800C8560 @ 0x1800C8560
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_1800071B0 @ 0x1800071B0 (sub_1800071B0.c)
 *     sub_1800C826C @ 0x1800C826C (sub_1800C826C.c)
 *     sub_1800C8454 @ 0x1800C8454 (sub_1800C8454.c)
 *     sub_180111264 @ 0x180111264 (sub_180111264.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 *     sub_1801120C0 @ 0x1801120C0 (sub_1801120C0.c)
 *     sub_1801455AC @ 0x1801455AC (sub_1801455AC.c)
 *     sub_180519F80 @ 0x180519F80 (sub_180519F80.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800C8560()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180760620 & 1) == 0 )
  {
    dword_180760620 |= 1u;
    atexit(sub_1801770A0);
  }
  InitOnceBeginInitialize(&stru_180760628, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760630;
    v1 = &stru_180760628;
    qword_180760630 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v1);
  }
  return Context;
}
