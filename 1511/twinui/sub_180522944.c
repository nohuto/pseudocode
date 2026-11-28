/*
 * XREFs of sub_180522944 @ 0x180522944
 * Callers:
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1805230C0 @ 0x1805230C0 (sub_1805230C0.c)
 */

_QWORD *__fastcall sub_180522944(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760960 & 1) == 0 )
  {
    dword_180760960 |= 1u;
    atexit((void (*)(void))sub_1801770D0);
  }
  InitOnceBeginInitialize(&stru_180760940, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180760948;
    v4 = &stru_180760940;
    qword_180760948 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v4);
  }
  sub_1800A399C((__int64)a1, *((_QWORD *)Context + 1), (__int64)"TransitionCoordinationActivity");
  *a1 = off_1805F16D8;
  sub_1805230C0(a1);
  return a1;
}
