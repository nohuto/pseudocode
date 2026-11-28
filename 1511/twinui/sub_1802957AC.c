/*
 * XREFs of sub_1802957AC @ 0x1802957AC
 * Callers:
 *     sub_180295A8C @ 0x180295A8C (sub_180295A8C.c)
 * Callees:
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C80F4 @ 0x1800C80F4 (sub_1800C80F4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_180296CEC @ 0x180296CEC (sub_180296CEC.c)
 */

_QWORD *__fastcall sub_1802957AC(_QWORD *a1, char a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v7; // r8
  _RTL_RUN_ONCE *v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760888 & 1) == 0 )
  {
    dword_180760888 |= 1u;
    atexit((void (*)(void))sub_180176D90);
  }
  InitOnceBeginInitialize(&stru_180760890, 0, &fPending, &Context);
  if ( fPending )
  {
    v10 = 0;
    Context = &qword_180760898;
    v9 = &stru_180760890;
    qword_180760898 = (__int64)off_1805F17E0;
    sub_1800C80F4((__int64)&v9);
  }
  sub_1800C7244((__int64)a1, *((_QWORD *)Context + 1), (__int64)"EM_RaiseApplicationEventActivity");
  *a1 = off_18066B2F8;
  LOBYTE(v7) = *a4;
  sub_180296CEC(a1, *a3, v7);
  return a1;
}
