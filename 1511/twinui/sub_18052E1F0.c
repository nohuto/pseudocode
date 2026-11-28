/*
 * XREFs of sub_18052E1F0 @ 0x18052E1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18052E8B0 @ 0x18052E8B0 (sub_18052E8B0.c)
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 */

__int64 __fastcall sub_18052E1F0(__int64 a1, int a2, float a3, char a4)
{
  int v7; // ebx
  double v9; // [rsp+30h] [rbp-58h]
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+58h] [rbp-30h] BYREF

  v11[0] = 0LL;
  v11[1] = 0LL;
  v10 = 0LL;
  sub_180008184(&v10);
  v9 = a3;
  v7 = sub_180535358(a2, 1, 0, 0, (char)v11, 0, SLOBYTE(v9), a4);
  if ( v7 >= 0 )
    v7 = sub_18052E8B0(a1, v10);
  sub_180008184(&v10);
  return (unsigned int)v7;
}
