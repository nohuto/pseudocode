/*
 * XREFs of sub_1800453EC @ 0x1800453EC
 * Callers:
 *     sub_180054284 @ 0x180054284 (sub_180054284.c)
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 * Callees:
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 */

__int64 __fastcall sub_1800453EC(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  return sub_18004541C(a1, &v4, a2 != 0, a3);
}
