/*
 * XREFs of sub_1800C7C18 @ 0x1800C7C18
 * Callers:
 *     sub_1800C6CE4 @ 0x1800C6CE4 (sub_1800C6CE4.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C7CF0 @ 0x1800C7CF0 (sub_1800C7CF0.c)
 *     sub_1800C80F4 @ 0x1800C80F4 (sub_1800C80F4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_1800C7C18(_QWORD *a1, char a2, _QWORD *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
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
    v7 = 0;
    Context = &qword_180760898;
    v6 = &stru_180760890;
    qword_180760898 = (__int64)off_1805F17E0;
    sub_1800C80F4(&v6);
  }
  sub_1800C7244((__int64)a1, *((_QWORD *)Context + 1), (__int64)"EM_EventQueuedActivity");
  *a1 = off_1805F17B0;
  sub_1800C7CF0(a1, *a3);
  return a1;
}
