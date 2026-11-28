/*
 * XREFs of sub_1803E0668 @ 0x1803E0668
 * Callers:
 *     sub_1803E0CB0 @ 0x1803E0CB0 (sub_1803E0CB0.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800CB488 @ 0x1800CB488 (sub_1800CB488.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1803E1FC8 @ 0x1803E1FC8 (sub_1803E1FC8.c)
 */

_QWORD *__fastcall sub_1803E0668(_QWORD *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_180760910 & 1) == 0 )
  {
    dword_180760910 |= 1u;
    atexit((void (*)(void))sub_180176F60);
  }
  InitOnceBeginInitialize(&stru_180760918, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180760920;
    v4 = &stru_180760918;
    qword_180760920 = (__int64)off_1805F17E0;
    sub_1800CB488((__int64)&v4);
  }
  sub_1800A399C((__int64)a1, *((_QWORD *)Context + 1), (__int64)"DeactivateAnnotationWindowActivity");
  *a1 = off_1806829F8;
  sub_1803E1FC8(a1);
  return a1;
}
