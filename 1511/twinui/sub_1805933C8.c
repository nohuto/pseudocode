/*
 * XREFs of sub_1805933C8 @ 0x1805933C8
 * Callers:
 *     sub_180232BF0 @ 0x180232BF0 (sub_180232BF0.c)
 *     sub_180232D90 @ 0x180232D90 (sub_180232D90.c)
 *     sub_1805931A4 @ 0x1805931A4 (sub_1805931A4.c)
 *     sub_1805932C0 @ 0x1805932C0 (sub_1805932C0.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1805933C8()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180762A60 & 1) == 0 )
  {
    dword_180762A60 |= 1u;
    atexit((void (*)(void))sub_180177220);
  }
  InitOnceBeginInitialize(&stru_1807610D0, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1807610D8;
    v1 = &stru_1807610D0;
    qword_1807610D8 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v1);
  }
  return Context;
}
