/*
 * XREFs of sub_18003C890 @ 0x18003C890
 * Callers:
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 * Callees:
 *     sub_18003C750 @ 0x18003C750 (sub_18003C750.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_18003C890(_QWORD *a1, char a2, __int64 *a3, __int64 *a4, int *a5)
{
  _RTL_RUN_ONCE *v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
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
    v10 = 0;
    Context = &qword_18075F2D0;
    v9 = &stru_18075F2C8;
    qword_18075F2D0 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v9);
  }
  sub_1800C7244(a1, *((_QWORD *)Context + 1), "ShowWindowAttempted");
  *a1 = off_1805FCEF8;
  sub_18003C750((__int64)a1, *a3, *a4, *a5);
  return a1;
}
