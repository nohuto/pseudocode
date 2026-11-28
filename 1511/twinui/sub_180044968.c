/*
 * XREFs of sub_180044968 @ 0x180044968
 * Callers:
 *     sub_180044700 @ 0x180044700 (sub_180044700.c)
 * Callees:
 *     sub_180044A38 @ 0x180044A38 (sub_180044A38.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_180044968(_QWORD *a1, char a2, _QWORD *a3, unsigned int *a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_18075F4F0 & 1) == 0 )
  {
    dword_18075F4F0 |= 1u;
    atexit(sub_180176E10);
  }
  InitOnceBeginInitialize(&stru_18075F4F8, 0, &fPending, &Context);
  if ( fPending )
  {
    v9 = 0;
    Context = &qword_18075F500;
    v8 = &stru_18075F4F8;
    qword_18075F500 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v8);
  }
  sub_1800A399C(a1, *((_QWORD *)Context + 1), "FSMSetSystemOverlaysMode");
  *a1 = off_1805FE180;
  sub_180044A38(a1, *a3, *a4);
  return a1;
}
