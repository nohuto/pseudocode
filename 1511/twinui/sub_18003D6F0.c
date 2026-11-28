/*
 * XREFs of sub_18003D6F0 @ 0x18003D6F0
 * Callers:
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 * Callees:
 *     sub_18003D56C @ 0x18003D56C (sub_18003D56C.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_18003D6F0(_QWORD *a1, char a2, __int64 *a3, int *a4, __int64 a5, _DWORD *a6)
{
  __int64 v9; // r9
  _RTL_RUN_ONCE *v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  LPVOID Context; // [rsp+60h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (dword_18075F2C0 & 1) == 0 )
  {
    dword_18075F2C0 |= 1u;
    atexit(sub_180177090);
  }
  InitOnceBeginInitialize(&stru_18075F2C8, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = 0;
    Context = &qword_18075F2D0;
    v11 = &stru_18075F2C8;
    qword_18075F2D0 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v11);
  }
  sub_1800C7244(a1, *((_QWORD *)Context + 1), "ShellTrackedWindowPosChanged");
  v9 = a5;
  *a1 = off_1805FCF70;
  sub_18003D56C((__int64)a1, *a3, *a4, v9, *a6);
  return a1;
}
