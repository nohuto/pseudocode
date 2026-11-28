/*
 * XREFs of sub_180268E50 @ 0x180268E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1802663CC @ 0x1802663CC (sub_1802663CC.c)
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 */

__int64 __fastcall sub_180268E50(_QWORD *a1, HWND a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // rax
  int v10; // ebx
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF
  volatile signed __int64 *v14; // [rsp+80h] [rbp+8h] BYREF

  v5 = a1[2];
  v14 = 0LL;
  v12 = v5;
  v13 = a1[15];
  sub_1800B0904(&v14);
  v10 = sub_1802663CC(&v14, &v13, &v12);
  if ( v10 >= 0 )
    v10 = sub_18026AC38((int)a1 - 24, (int)v14, a1[6], 2, a2, a4, a5, a3, 0LL);
  sub_1800B0904(&v14);
  return (unsigned int)v10;
}
