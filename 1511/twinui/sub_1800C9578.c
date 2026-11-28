/*
 * XREFs of sub_1800C9578 @ 0x1800C9578
 * Callers:
 *     sub_1800C8CD0 @ 0x1800C8CD0 (sub_1800C8CD0.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800C9578()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180760388 & 1) == 0 )
  {
    dword_180760388 |= 1u;
    atexit(sub_180176FC0);
  }
  InitOnceBeginInitialize(&stru_180760390, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760398;
    qword_180760398 = (__int64)off_1805F17E0;
    qword_1807603B0 = (__int64)&qword_18075A570;
    sub_1800C8634(&qword_180760398, &qword_18075A570);
    InitOnceComplete(&stru_180760390, 0, &qword_180760398);
  }
  return Context;
}
