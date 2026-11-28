/*
 * XREFs of sub_180529980 @ 0x180529980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180529728 @ 0x180529728 (sub_180529728.c)
 */

__int64 __fastcall sub_180529980(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_180529728(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 72, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp", v4);
  return v5;
}
