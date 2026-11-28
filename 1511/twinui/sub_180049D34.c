/*
 * XREFs of sub_180049D34 @ 0x180049D34
 * Callers:
 *     sub_180049CC4 @ 0x180049CC4 (sub_180049CC4.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180049D34()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_18075F560 & 1) == 0 )
  {
    dword_18075F560 |= 1u;
    atexit(sub_180177140);
  }
  InitOnceBeginInitialize(&stru_18075F568, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18075F570;
    qword_18075F570 = (__int64)off_1805F17E0;
    qword_18075F588 = (__int64)&unk_180759040;
    sub_1800C8634(&qword_18075F570);
    InitOnceComplete(&stru_18075F568, 0, &qword_18075F570);
  }
  return Context;
}
