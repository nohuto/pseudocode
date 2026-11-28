/*
 * XREFs of sub_180434534 @ 0x180434534
 * Callers:
 *     sub_180430120 @ 0x180430120 (sub_180430120.c)
 *     sub_180479AA0 @ 0x180479AA0 (sub_180479AA0.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180434534()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180761FF8 & 1) == 0 )
  {
    dword_180761FF8 |= 1u;
    atexit((void (*)(void))sub_180176FA0);
  }
  InitOnceBeginInitialize(&stru_180760B70, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760B78;
    qword_180760B78 = (__int64)off_18068B568;
    qword_180760B90 = (__int64)&qword_18075E530;
    sub_1800C8634(&qword_180760B78, &qword_18075E530);
    InitOnceComplete(&stru_180760B70, 0, &qword_180760B78);
  }
  return Context;
}
