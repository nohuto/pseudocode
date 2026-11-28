/*
 * XREFs of sub_1803EEA10 @ 0x1803EEA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803EEAB8 @ 0x1803EEAB8 (sub_1803EEAB8.c)
 */

char __fastcall sub_1803EEA10(__int64 a1, __int64 a2)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1803EEAB8(a1 - 64, a2, &v5);
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 59, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp", v2);
  return v5;
}
