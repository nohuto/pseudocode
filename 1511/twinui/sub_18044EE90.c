/*
 * XREFs of sub_18044EE90 @ 0x18044EE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18044E578 @ 0x18044E578 (sub_18044E578.c)
 */

__int64 __fastcall sub_18044EE90(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(a1 + 184) = 1;
  v1 = sub_18044E578(a1 - 8);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 350, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v1);
  return v2;
}
