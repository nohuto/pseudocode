/*
 * XREFs of sub_180403A18 @ 0x180403A18
 * Callers:
 *     sub_180403820 @ 0x180403820 (sub_180403820.c)
 *     sub_1804038EC @ 0x1804038EC (sub_1804038EC.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180403A18()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180761F70 & 1) == 0 )
  {
    dword_180761F70 |= 1u;
    atexit((void (*)(void))sub_180176F80);
  }
  InitOnceBeginInitialize(&stru_180760B28, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760B30;
    qword_180760B30 = (__int64)off_18068B568;
    qword_180760B48 = (__int64)&qword_18075E4F0;
    sub_1800C8634(&qword_180760B30, &qword_18075E4F0);
    InitOnceComplete(&stru_180760B28, 0, &qword_180760B30);
  }
  return Context;
}
