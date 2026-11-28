/*
 * XREFs of sub_180497F08 @ 0x180497F08
 * Callers:
 *     sub_1804967AC @ 0x1804967AC (sub_1804967AC.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180497F08()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762048 & 1) == 0 )
  {
    dword_180762048 |= 1u;
    atexit((void (*)(void))sub_180177000);
  }
  InitOnceBeginInitialize(&stru_180760BC0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760BC8;
    qword_180760BC8 = (__int64)off_18068B568;
    qword_180760BE0 = (__int64)&qword_18075E570;
    sub_1800C8634(&qword_180760BC8, &qword_18075E570);
    InitOnceComplete(&stru_180760BC0, 0, &qword_180760BC8);
  }
  return Context;
}
