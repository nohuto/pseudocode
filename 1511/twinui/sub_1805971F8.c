/*
 * XREFs of sub_1805971F8 @ 0x1805971F8
 * Callers:
 *     sub_180596F5C @ 0x180596F5C (sub_180596F5C.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     InitOnceComplete @ 0x18014B176 (InitOnceComplete.c)
 *     InitOnceBeginInitialize @ 0x18014B23C (InitOnceBeginInitialize.c)
 */

LPVOID sub_1805971F8()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762A70 & 1) == 0 )
  {
    dword_180762A70 |= 1u;
    atexit((void (*)(void))sub_180177260);
  }
  InitOnceBeginInitialize(&stru_180761158, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180761160;
    qword_180761160 = (__int64)off_18068B568;
    qword_180761178 = (__int64)&qword_18075E740;
    sub_1800C8634(&qword_180761160, &qword_18075E740);
    InitOnceComplete(&stru_180761158, 0, &qword_180761160);
  }
  return Context;
}
