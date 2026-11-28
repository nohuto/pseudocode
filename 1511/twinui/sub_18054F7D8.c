/*
 * XREFs of sub_18054F7D8 @ 0x18054F7D8
 * Callers:
 *     sub_18054F664 @ 0x18054F664 (sub_18054F664.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     InitOnceComplete @ 0x18014B176 (InitOnceComplete.c)
 *     InitOnceBeginInitialize @ 0x18014B23C (InitOnceBeginInitialize.c)
 */

LPVOID sub_18054F7D8()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762A38 & 1) == 0 )
  {
    dword_180762A38 |= 1u;
    atexit((void (*)(void))sub_180177120);
  }
  InitOnceBeginInitialize(&stru_180761040, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180761048;
    qword_180761048 = (__int64)off_18068B568;
    qword_180761060 = (__int64)&qword_18075E630;
    sub_1800C8634(&qword_180761048, &qword_18075E630);
    InitOnceComplete(&stru_180761040, 0, &qword_180761048);
  }
  return Context;
}
