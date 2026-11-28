/*
 * XREFs of sub_1802A8608 @ 0x1802A8608
 * Callers:
 *     sub_180044830 @ 0x180044830 (sub_180044830.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1802A8AA0 @ 0x1802A8AA0 (sub_1802A8AA0.c)
 */

_QWORD *__fastcall sub_1802A8608(_QWORD *a1, char a2, _QWORD *a3, unsigned int *a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_18075F4F0 & 1) == 0 )
  {
    dword_18075F4F0 |= 1u;
    atexit((void (*)(void))sub_180176E10);
  }
  InitOnceBeginInitialize(&stru_18075F4F8, 0, &fPending, &Context);
  if ( fPending )
  {
    v9 = 0;
    Context = &qword_18075F500;
    v8 = &stru_18075F4F8;
    qword_18075F500 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v8);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"FSMExitFullScreenForView");
  *a1 = off_18066BF60;
  sub_1802A8AA0(a1, *a3, *a4);
  return a1;
}
