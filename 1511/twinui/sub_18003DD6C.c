/*
 * XREFs of sub_18003DD6C @ 0x18003DD6C
 * Callers:
 *     sub_1800D8BB0 @ 0x1800D8BB0 (sub_1800D8BB0.c)
 * Callees:
 *     sub_18003DC58 @ 0x18003DC58 (sub_18003DC58.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_18003DD6C(_QWORD *a1, char a2, __int64 *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_18075F2C0 & 1) == 0 )
  {
    dword_18075F2C0 |= 1u;
    atexit(sub_180177090);
  }
  InitOnceBeginInitialize(&stru_18075F2C8, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_18075F2D0;
    v6 = &stru_18075F2C8;
    qword_18075F2D0 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v6);
  }
  sub_1800C7244(a1, *((_QWORD *)Context + 1), "ApplicationViewChangedFocus");
  *a1 = off_1805FCFA8;
  sub_18003DC58((__int64)a1, *a3);
  return a1;
}
