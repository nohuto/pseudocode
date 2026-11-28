/*
 * XREFs of sub_18003C570 @ 0x18003C570
 * Callers:
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 * Callees:
 *     sub_18003C3F8 @ 0x18003C3F8 (sub_18003C3F8.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_18003C570(_QWORD *a1, char a2, __int64 *a3, int *a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_18075F2C0 & 1) == 0 )
  {
    dword_18075F2C0 |= 1u;
    atexit(sub_180177090);
  }
  InitOnceBeginInitialize(&stru_18075F2C8, 0, &fPending, &Context);
  if ( fPending )
  {
    v9 = 0;
    Context = &qword_18075F2D0;
    v8 = &stru_18075F2C8;
    qword_18075F2D0 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v8);
  }
  sub_1800C7244(a1, *((_QWORD *)Context + 1), "TMPControlGained");
  *a1 = off_1805FCEC8;
  sub_18003C3F8((__int64)a1, *a3, *a4);
  return a1;
}
