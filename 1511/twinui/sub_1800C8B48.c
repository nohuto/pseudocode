/*
 * XREFs of sub_1800C8B48 @ 0x1800C8B48
 * Callers:
 *     sub_1800E89F8 @ 0x1800E89F8 (sub_1800E89F8.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_1800C8B48(_QWORD *a1)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180760540 & 1) == 0 )
  {
    dword_180760540 |= 1u;
    atexit(sub_180177050);
  }
  InitOnceBeginInitialize(&stru_180760548, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_180760550;
    v3 = &stru_180760548;
    qword_180760550 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v3);
  }
  sub_18010D3A4(a1, *((_QWORD *)Context + 1), "HandlingInvocation");
  *a1 = off_1805F18F0;
  return a1;
}
