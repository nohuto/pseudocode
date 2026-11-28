/*
 * XREFs of sub_1803C8C1C @ 0x1803C8C1C
 * Callers:
 *     sub_1803CB510 @ 0x1803CB510 (sub_1803CB510.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1803C8C1C()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807629DC & 1) == 0 )
  {
    dword_1807629DC |= 1u;
    atexit((void (*)(void))sub_180176F20);
  }
  InitOnceBeginInitialize(&stru_180760FC8, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760FD0;
    qword_180760FD0 = (__int64)off_18068B568;
    qword_180760FE8 = (__int64)&qword_18075E460;
    sub_1800C8634(&qword_180760FD0, &qword_18075E460);
    InitOnceComplete(&stru_180760FC8, 0, &qword_180760FD0);
  }
  return Context;
}
