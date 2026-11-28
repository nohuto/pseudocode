/*
 * XREFs of sub_1802B29EC @ 0x1802B29EC
 * Callers:
 *     sub_1802B1B5C @ 0x1802B1B5C (sub_1802B1B5C.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1802B29EC()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807629B8 & 1) == 0 )
  {
    dword_1807629B8 |= 1u;
    atexit((void (*)(void))sub_180176E40);
  }
  InitOnceBeginInitialize(&stru_180760F80, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760F88;
    qword_180760F88 = (__int64)off_18068B568;
    qword_180760FA0 = (__int64)&qword_18075E410;
    sub_1800C8634(&qword_180760F88, &qword_18075E410);
    InitOnceComplete(&stru_180760F80, 0, &qword_180760F88);
  }
  return Context;
}
