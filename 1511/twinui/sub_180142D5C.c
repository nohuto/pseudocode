/*
 * XREFs of sub_180142D5C @ 0x180142D5C
 * Callers:
 *     sub_18010B534 @ 0x18010B534 (sub_18010B534.c)
 *     sub_18010E8CC @ 0x18010E8CC (sub_18010E8CC.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180142D5C()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_18075FFB4 & 1) == 0 )
  {
    dword_18075FFB4 |= 1u;
    atexit(sub_180176D40);
  }
  InitOnceBeginInitialize(&stru_18075FFB8, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18075FFC0;
    qword_18075FFC0 = (__int64)off_1805F17E0;
    qword_18075FFD8 = (__int64)&qword_18075A330;
    sub_1800C8634(&qword_18075FFC0, &qword_18075A330);
    InitOnceComplete(&stru_18075FFB8, 0, &qword_18075FFC0);
  }
  return Context;
}
