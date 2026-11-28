/*
 * XREFs of sub_1800C6724 @ 0x1800C6724
 * Callers:
 *     sub_1800D83D8 @ 0x1800D83D8 (sub_1800D83D8.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_1800C6724(_QWORD *a1)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180760960 & 1) == 0 )
  {
    dword_180760960 |= 1u;
    atexit(sub_1801770D0);
  }
  InitOnceBeginInitialize(&stru_180760940, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_180760948;
    v3 = &stru_180760940;
    qword_180760948 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v3);
  }
  sub_1800A399C((__int64)a1, *((_QWORD *)Context + 1), (__int64)"TransitionCoordinationActivity");
  *a1 = off_1805F16D8;
  return a1;
}
