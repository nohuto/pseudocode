/*
 * XREFs of sub_1800C7EF8 @ 0x1800C7EF8
 * Callers:
 *     sub_1800C8CB0 @ 0x1800C8CB0 (sub_1800C8CB0.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C801C @ 0x1800C801C (sub_1800C801C.c)
 *     sub_1800C80F4 @ 0x1800C80F4 (sub_1800C80F4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_1800C7EF8(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760888 & 1) == 0 )
  {
    dword_180760888 |= 1u;
    atexit(sub_180176D90);
  }
  InitOnceBeginInitialize(&stru_180760890, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180760898;
    v4 = &stru_180760890;
    qword_180760898 = (__int64)off_1805F17E0;
    sub_1800C80F4(&v4);
  }
  sub_1800C7244((__int64)a1, *((_QWORD *)Context + 1), (__int64)"EM_CriticalNotificationActivity");
  *a1 = off_1805F18D8;
  sub_1800C801C(a1);
  return a1;
}
