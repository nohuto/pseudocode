/*
 * XREFs of sub_18052E120 @ 0x18052E120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18052E8B0 @ 0x18052E8B0 (sub_18052E8B0.c)
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 */

__int64 __fastcall sub_18052E120(__int64 a1, int a2, char a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-20h] BYREF

  v9[0] = 0LL;
  v9[1] = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_180535358(a2, 1, 0, 3, (char)v9, 0, 0, a3);
  if ( v6 >= 0 )
    v6 = sub_18052E8B0(a1, v8);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
