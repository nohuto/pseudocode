/*
 * XREFs of sub_18053B0B0 @ 0x18053B0B0
 * Callers:
 *     sub_18053A124 @ 0x18053A124 (sub_18053A124.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18053B0B0()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762780 & 1) == 0 )
  {
    dword_180762780 |= 1u;
    atexit((void (*)(void))sub_180177100);
  }
  InitOnceBeginInitialize(&stru_180760C10, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760C18;
    qword_180760C18 = (__int64)off_18068B568;
    qword_180760C30 = (__int64)&qword_18075E5F0;
    sub_1800C8634(&qword_180760C18, &qword_18075E5F0);
    InitOnceComplete(&stru_180760C10, 0, &qword_180760C18);
  }
  return Context;
}
