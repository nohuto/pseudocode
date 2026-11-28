/*
 * XREFs of sub_180591688 @ 0x180591688
 * Callers:
 *     sub_18059139C @ 0x18059139C (sub_18059139C.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180591688()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807628B8 & 1) == 0 )
  {
    dword_1807628B8 |= 1u;
    atexit((void (*)(void))sub_1801771F0);
  }
  InitOnceBeginInitialize(&stru_180760CF0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760CF8;
    qword_180760CF8 = (__int64)off_18068B568;
    qword_180760D10 = (__int64)&qword_18075E6C0;
    sub_1800C8634(&qword_180760CF8, &qword_18075E6C0);
    InitOnceComplete(&stru_180760CF0, 0, &qword_180760CF8);
  }
  return Context;
}
