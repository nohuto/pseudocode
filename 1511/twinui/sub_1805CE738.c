/*
 * XREFs of sub_1805CE738 @ 0x1805CE738
 * Callers:
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1805CEAA4 @ 0x1805CEAA4 (sub_1805CEAA4.c)
 *     sub_1805CF648 @ 0x1805CF648 (sub_1805CF648.c)
 */

_QWORD *__fastcall sub_1805CE738(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180762A88 & 1) == 0 )
  {
    dword_180762A88 |= 1u;
    atexit((void (*)(void))sub_1801772B0);
  }
  InitOnceBeginInitialize(&stru_1807611A8, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1807611B0;
    v4 = &stru_1807611A8;
    qword_1807611B0 = (__int64)off_1805F17E0;
    sub_1805CEAA4(&v4);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"TopologyChangeActivity");
  *a1 = off_1806A55F0;
  sub_1805CF648(a1);
  return a1;
}
