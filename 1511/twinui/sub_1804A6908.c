/*
 * XREFs of sub_1804A6908 @ 0x1804A6908
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 *     sub_1804A66CC @ 0x1804A66CC (sub_1804A66CC.c)
 * Callees:
 *     sub_1804A61F4 @ 0x1804A61F4 (sub_1804A61F4.c)
 *     sub_1804A6E88 @ 0x1804A6E88 (sub_1804A6E88.c)
 */

__int64 __fastcall sub_1804A6908(__int64 a1, int a2, int a3, int a4, int a5, char a6)
{
  __int64 result; // rax
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  result = sub_1804A6E88(a1, a2, a3, a4, a5, (__int64)v8);
  if ( (int)result >= 0 && (v8[0] || a6) )
  {
    *(_BYTE *)(a1 + 47) = 1;
    *(_BYTE *)(a1 + 55) = 1;
    return sub_1804A61F4((unsigned int *)a1);
  }
  return result;
}
