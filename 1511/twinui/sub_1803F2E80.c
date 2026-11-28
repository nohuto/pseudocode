/*
 * XREFs of sub_1803F2E80 @ 0x1803F2E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002D524 @ 0x18002D524 (sub_18002D524.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 *__fastcall sub_1803F2E80(__int64 a1, __int64 *a2)
{
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = sub_18002D524((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 544), a2);
  if ( v3 < 0 )
    sub_180145174((int)retaddr, 183, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp", v3);
  return a2;
}
