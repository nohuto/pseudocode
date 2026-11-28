/*
 * XREFs of sub_18044EF40 @ 0x18044EF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18044E578 @ 0x18044E578 (sub_18044E578.c)
 */

__int64 __fastcall sub_18044EF40(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v2 = sub_18044E578(a1 - 56);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 449, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v2);
  return v3;
}
