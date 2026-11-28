/*
 * XREFs of sub_1802B9658 @ 0x1802B9658
 * Callers:
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1802BACA4 @ 0x1802BACA4 (sub_1802BACA4.c)
 */

_QWORD *__fastcall sub_1802B9658(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_1807601A0 & 1) == 0 )
  {
    dword_1807601A0 |= 1u;
    atexit((void (*)(void))sub_180176E60);
  }
  InitOnceBeginInitialize(&stru_1807601A8, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1807601B0;
    v4 = &stru_1807601A8;
    qword_1807601B0 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v4);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"JointResize");
  *a1 = off_1805F1920;
  sub_1802BACA4(a1);
  return a1;
}
