/*
 * XREFs of sub_18029587C @ 0x18029587C
 * Callers:
 *     sub_180295AB0 @ 0x180295AB0 (sub_180295AB0.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C80F4 @ 0x1800C80F4 (sub_1800C80F4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_180296DD4 @ 0x180296DD4 (sub_180296DD4.c)
 */

_QWORD *__fastcall sub_18029587C(_QWORD *a1, char a2, unsigned int *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760888 & 1) == 0 )
  {
    dword_180760888 |= 1u;
    atexit((void (*)(void))sub_180176D90);
  }
  InitOnceBeginInitialize(&stru_180760890, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_180760898;
    v6 = &stru_180760890;
    qword_180760898 = (__int64)off_1805F17E0;
    sub_1800C80F4((__int64)&v6);
  }
  sub_1800C7244((__int64)a1, *((_QWORD *)Context + 1), (__int64)"EM_ViewDestroyedActivity");
  *a1 = off_18066B2E0;
  sub_180296DD4(a1, *a3);
  return a1;
}
