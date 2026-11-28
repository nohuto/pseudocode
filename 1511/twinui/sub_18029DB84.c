/*
 * XREFs of sub_18029DB84 @ 0x18029DB84
 * Callers:
 *     sub_18029ABA0 @ 0x18029ABA0 (sub_18029ABA0.c)
 *     sub_18029AE54 @ 0x18029AE54 (sub_18029AE54.c)
 *     sub_18029C11C @ 0x18029C11C (sub_18029C11C.c)
 *     sub_18029D26C @ 0x18029D26C (sub_18029D26C.c)
 *     sub_18029D470 @ 0x18029D470 (sub_18029D470.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18029DB84()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807629A0 & 1) == 0 )
  {
    dword_1807629A0 |= 1u;
    atexit((void (*)(void))sub_180176DB0);
  }
  InitOnceBeginInitialize(&stru_180760EF0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760EF8;
    qword_180760EF8 = (__int64)off_18068B568;
    qword_180760F10 = (__int64)&qword_18075E390;
    sub_1800C8634(&qword_180760EF8, &qword_18075E390);
    InitOnceComplete(&stru_180760EF0, 0, &qword_180760EF8);
  }
  return Context;
}
