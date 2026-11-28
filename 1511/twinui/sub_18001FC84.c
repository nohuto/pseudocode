/*
 * XREFs of sub_18001FC84 @ 0x18001FC84
 * Callers:
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 * Callees:
 *     sub_18001FEB4 @ 0x18001FEB4 (sub_18001FEB4.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_18001FC84(_QWORD *a1, char a2, _QWORD *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760540 & 1) == 0 )
  {
    dword_180760540 |= 1u;
    atexit(sub_180177050);
  }
  InitOnceBeginInitialize(&stru_180760548, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_180760550;
    v6 = &stru_180760548;
    qword_180760550 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v6);
  }
  sub_1800A399C(a1, *((_QWORD *)Context + 1), "InAppBackInvocation");
  *a1 = off_1805F20E0;
  sub_18001FEB4(a1, *a3);
  return a1;
}
