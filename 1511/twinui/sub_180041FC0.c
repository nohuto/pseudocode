/*
 * XREFs of sub_180041FC0 @ 0x180041FC0
 * Callers:
 *     sub_180041E18 @ 0x180041E18 (sub_180041E18.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_18002D224 @ 0x18002D224 (sub_18002D224.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180041FC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  v9 = a2;
  sub_180006B9C(&v9);
  v6 = sub_18002D224((__int64 *)(a1 - 216), &v9, v5, a3);
  sub_1800B27BC(&v9);
  sub_1800905C0(&v10);
  if ( v6 < 0 )
    sub_1800E45D0(retaddr, 616LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
