/*
 * XREFs of sub_180134BA8 @ 0x180134BA8
 * Callers:
 *     sub_180134B38 @ 0x180134B38 (sub_180134B38.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180134BA8()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807600B8 & 1) == 0 )
  {
    dword_1807600B8 |= 1u;
    atexit(sub_180176DD0);
  }
  InitOnceBeginInitialize(&stru_180760090, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760098;
    qword_180760098 = (__int64)off_1805F17E0;
    qword_1807600B0 = (__int64)&qword_18075A430;
    sub_1800C8634(&qword_180760098, &qword_18075A430);
    InitOnceComplete(&stru_180760090, 0, &qword_180760098);
  }
  return Context;
}
