/*
 * XREFs of sub_18058E7D0 @ 0x18058E7D0
 * Callers:
 *     sub_18058D908 @ 0x18058D908 (sub_18058D908.c)
 *     sub_18058DE54 @ 0x18058DE54 (sub_18058DE54.c)
 *     sub_18058E868 @ 0x18058E868 (sub_18058E868.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18058E7D0()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762A58 & 1) == 0 )
  {
    dword_180762A58 |= 1u;
    atexit((void (*)(void))sub_1801771C0);
  }
  InitOnceBeginInitialize(&stru_180761088, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180761090;
    qword_180761090 = (__int64)off_18068B568;
    qword_1807610A8 = (__int64)&qword_18075E680;
    sub_1800C8634(&qword_180761090, &qword_18075E680);
    InitOnceComplete(&stru_180761088, 0, &qword_180761090);
  }
  return Context;
}
