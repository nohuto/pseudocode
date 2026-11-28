/*
 * XREFs of sub_1803D81F0 @ 0x1803D81F0
 * Callers:
 *     sub_1803D3510 @ 0x1803D3510 (sub_1803D3510.c)
 *     sub_1803D35E0 @ 0x1803D35E0 (sub_1803D35E0.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1803D81F0()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807629E0 & 1) == 0 )
  {
    dword_1807629E0 |= 1u;
    atexit((void (*)(void))sub_180176F30);
  }
  InitOnceBeginInitialize(&stru_180760FF0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760FF8;
    qword_180760FF8 = (__int64)off_18068B568;
    qword_180761010 = (__int64)&qword_18075E4A0;
    sub_1800C8634(&qword_180760FF8, &qword_18075E4A0);
    InitOnceComplete(&stru_180760FF0, 0, &qword_180760FF8);
  }
  return Context;
}
