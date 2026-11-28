/*
 * XREFs of sub_18027FC20 @ 0x18027FC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18027FDC0 @ 0x18027FDC0 (sub_18027FDC0.c)
 */

__int64 __fastcall sub_18027FC20(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 40) )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  v1 = sub_18027FDC0(a1 - 16, 1LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 291, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v1);
  return v2;
}
