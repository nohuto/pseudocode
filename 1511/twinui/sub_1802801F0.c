/*
 * XREFs of sub_1802801F0 @ 0x1802801F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18027FCDC @ 0x18027FCDC (sub_18027FCDC.c)
 *     sub_18027FDC0 @ 0x18027FDC0 (sub_18027FDC0.c)
 */

__int64 __fastcall sub_1802801F0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_18027FCDC(a1 - 24);
  sub_1800CF278((__int64 *)(a1 + 40), a2);
  v4 = sub_18027FDC0(a1 - 24, 1, 1);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 318, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v4);
  return v5;
}
