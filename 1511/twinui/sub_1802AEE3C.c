/*
 * XREFs of sub_1802AEE3C @ 0x1802AEE3C
 * Callers:
 *     sub_1802AEB68 @ 0x1802AEB68 (sub_1802AEB68.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1802AEE3C()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807629B0 & 1) == 0 )
  {
    dword_1807629B0 |= 1u;
    atexit((void (*)(void))sub_180176E30);
  }
  InitOnceBeginInitialize(&stru_180760F38, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760F40;
    qword_180760F40 = (__int64)off_18068B568;
    qword_180760F58 = (__int64)&qword_18075E3D0;
    sub_1800C8634(&qword_180760F40, &qword_18075E3D0);
    InitOnceComplete(&stru_180760F38, 0, &qword_180760F40);
  }
  return Context;
}
