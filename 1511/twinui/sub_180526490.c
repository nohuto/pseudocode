/*
 * XREFs of sub_180526490 @ 0x180526490
 * Callers:
 *     sub_180526C50 @ 0x180526C50 (sub_180526C50.c)
 *     sub_180526D00 @ 0x180526D00 (sub_180526D00.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1805274E8 @ 0x1805274E8 (sub_1805274E8.c)
 */

_QWORD *__fastcall sub_180526490(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_18075F548 & 1) == 0 )
  {
    dword_18075F548 |= 1u;
    atexit((void (*)(void))sub_1801770E0);
  }
  InitOnceBeginInitialize(&stru_18075F528, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_18075F530;
    v4 = &stru_18075F528;
    qword_18075F530 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v4);
  }
  sub_18010D3A4((__int64)a1, *((_QWORD *)Context + 1), (__int64)"VirtualDesktopViewMovedActivity");
  *a1 = off_18069E0E0;
  sub_1805274E8(a1);
  return a1;
}
