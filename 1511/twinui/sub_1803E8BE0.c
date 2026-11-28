/*
 * XREFs of sub_1803E8BE0 @ 0x1803E8BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_18004B7F0 @ 0x18004B7F0 (sub_18004B7F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1803E8BE0(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = sub_18004B7F0((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24), &v4);
  if ( v1 < 0 )
    sub_180145174((int)retaddr, 243, (int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", v1);
  sub_18002A1A0(&v4);
  sub_180008184(&v4);
  return 0LL;
}
