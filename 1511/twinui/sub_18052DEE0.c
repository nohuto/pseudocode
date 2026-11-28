/*
 * XREFs of sub_18052DEE0 @ 0x18052DEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18052E8B0 @ 0x18052E8B0 (sub_18052E8B0.c)
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 */

__int64 __fastcall sub_18052DEE0(__int64 a1, int a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+58h] [rbp-20h] BYREF

  v7[0] = 0LL;
  v7[1] = 0LL;
  v6 = 0LL;
  sub_180008184(&v6);
  v4 = sub_180535358(a2, 1, 0, 0, (char)v7, 0, 0, 8);
  if ( v4 >= 0 )
    v4 = sub_18052E8B0(a1, v6);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
