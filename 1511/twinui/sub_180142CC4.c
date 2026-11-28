/*
 * XREFs of sub_180142CC4 @ 0x180142CC4
 * Callers:
 *     sub_180142C54 @ 0x180142C54 (sub_180142C54.c)
 *     sub_1802904E0 @ 0x1802904E0 (sub_1802904E0.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180142CC4()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180760008 & 1) == 0 )
  {
    dword_180760008 |= 1u;
    atexit(sub_180176D60);
  }
  InitOnceBeginInitialize(&stru_180760010, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760018;
    qword_180760018 = (__int64)off_1805F17E0;
    qword_180760030 = (__int64)&qword_18075A370;
    sub_1800C8634(&qword_180760018, &qword_18075A370);
    InitOnceComplete(&stru_180760010, 0, &qword_180760018);
  }
  return Context;
}
