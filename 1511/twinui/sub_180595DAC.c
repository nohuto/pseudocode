/*
 * XREFs of sub_180595DAC @ 0x180595DAC
 * Callers:
 *     sub_180595BAC @ 0x180595BAC (sub_180595BAC.c)
 *     sub_180595ECC @ 0x180595ECC (sub_180595ECC.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180595DAC()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762A64 & 1) == 0 )
  {
    dword_180762A64 |= 1u;
    atexit((void (*)(void))sub_180177230);
  }
  InitOnceBeginInitialize(&stru_1807610F0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807610F8;
    qword_1807610F8 = (__int64)off_18068B568;
    qword_180761110 = (__int64)&qword_18075E700;
    sub_1800C8634(&qword_1807610F8, &qword_18075E700);
    InitOnceComplete(&stru_1807610F0, 0, &qword_1807610F8);
  }
  return Context;
}
