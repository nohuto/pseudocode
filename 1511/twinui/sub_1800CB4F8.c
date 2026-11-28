/*
 * XREFs of sub_1800CB4F8 @ 0x1800CB4F8
 * Callers:
 *     sub_1800CB488 @ 0x1800CB488 (sub_1800CB488.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800CB4F8()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807608E4 & 1) == 0 )
  {
    dword_1807608E4 |= 1u;
    atexit(sub_180176F50);
  }
  InitOnceBeginInitialize(&stru_1807608E8, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807608F0;
    qword_1807608F0 = (__int64)off_1805F17E0;
    qword_180760908 = (__int64)&qword_18075A530;
    sub_1800C8634(&qword_1807608F0, &qword_18075A530);
    InitOnceComplete(&stru_1807608E8, 0, &qword_1807608F0);
  }
  return Context;
}
