/*
 * XREFs of sub_1800C8BFC @ 0x1800C8BFC
 * Callers:
 *     sub_1800D7AE0 @ 0x1800D7AE0 (sub_1800D7AE0.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_1800C8BFC(_QWORD *a1)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_1807601A0 & 1) == 0 )
  {
    dword_1807601A0 |= 1u;
    atexit(sub_180176E60);
  }
  InitOnceBeginInitialize(&stru_1807601A8, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_1807601B0;
    v3 = &stru_1807601A8;
    qword_1807601B0 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v3);
  }
  sub_18010D3A4(a1, *((_QWORD *)Context + 1), "JointResize");
  *a1 = off_1805F1920;
  return a1;
}
