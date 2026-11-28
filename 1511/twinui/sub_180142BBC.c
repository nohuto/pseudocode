/*
 * XREFs of sub_180142BBC @ 0x180142BBC
 * Callers:
 *     sub_18000B984 @ 0x18000B984 (sub_18000B984.c)
 *     sub_18000BF90 @ 0x18000BF90 (sub_18000BF90.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_18003B264 @ 0x18003B264 (sub_18003B264.c)
 *     sub_1800A6060 @ 0x1800A6060 (sub_1800A6060.c)
 *     sub_1800A74B0 @ 0x1800A74B0 (sub_1800A74B0.c)
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_1800A79A4 @ 0x1800A79A4 (sub_1800A79A4.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_1801012F8 @ 0x1801012F8 (sub_1801012F8.c)
 *     sub_180142B4C @ 0x180142B4C (sub_180142B4C.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180142BBC()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807607FC & 1) == 0 )
  {
    dword_1807607FC |= 1u;
    atexit(sub_180176D00);
  }
  InitOnceBeginInitialize(&stru_180760800, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760808;
    qword_180760808 = (__int64)off_1805F17E0;
    qword_180760820 = (__int64)&qword_18075A2F0;
    sub_1800C8634(&qword_180760808, &qword_18075A2F0);
    InitOnceComplete(&stru_180760800, 0, &qword_180760808);
  }
  return Context;
}
