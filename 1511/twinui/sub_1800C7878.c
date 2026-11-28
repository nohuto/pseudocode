/*
 * XREFs of sub_1800C7878 @ 0x1800C7878
 * Callers:
 *     sub_1800C6D04 @ 0x1800C6D04 (sub_1800C6D04.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C7A10 @ 0x1800C7A10 (sub_1800C7A10.c)
 *     sub_1800C80F4 @ 0x1800C80F4 (sub_1800C80F4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_1800C7878(_QWORD *a1, char a2, unsigned int *a3, unsigned int *a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760888 & 1) == 0 )
  {
    dword_180760888 |= 1u;
    atexit(sub_180176D90);
  }
  InitOnceBeginInitialize(&stru_180760890, 0, &fPending, &Context);
  if ( fPending )
  {
    v9 = 0;
    Context = &qword_180760898;
    v8 = &stru_180760890;
    qword_180760898 = (__int64)off_1805F17E0;
    sub_1800C80F4(&v8);
  }
  sub_1800C7244((__int64)a1, *((_QWORD *)Context + 1), (__int64)"EM_TransitionToStateActivity");
  *a1 = off_1805F1778;
  sub_1800C7A10(a1, *a3, *a4);
  return a1;
}
