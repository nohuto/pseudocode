/*
 * XREFs of sub_1801E6014 @ 0x1801E6014
 * Callers:
 *     sub_1801E5900 @ 0x1801E5900 (sub_1801E5900.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1801E6014()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762970 & 1) == 0 )
  {
    dword_180762970 |= 1u;
    atexit((void (*)(void))sub_180176BB0);
  }
  InitOnceBeginInitialize(&stru_180760D28, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760D30;
    qword_180760D30 = (__int64)off_18068B568;
    qword_180760D48 = (__int64)&qword_18075E2F0;
    sub_1800C8634(&qword_180760D30, &qword_18075E2F0);
    InitOnceComplete(&stru_180760D28, 0, &qword_180760D30);
  }
  return Context;
}
