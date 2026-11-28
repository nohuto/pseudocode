/*
 * XREFs of sub_1805C8EFC @ 0x1805C8EFC
 * Callers:
 *     sub_1805BF770 @ 0x1805BF770 (sub_1805BF770.c)
 *     sub_1805C08E0 @ 0x1805C08E0 (sub_1805C08E0.c)
 *     sub_1805C0EE0 @ 0x1805C0EE0 (sub_1805C0EE0.c)
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 *     sub_1805C19E0 @ 0x1805C19E0 (sub_1805C19E0.c)
 *     sub_1805C2C7C @ 0x1805C2C7C (sub_1805C2C7C.c)
 * Callees:
 *     sub_1805C9CEC @ 0x1805C9CEC (sub_1805C9CEC.c)
 */

__int64 __fastcall sub_1805C8EFC(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  _DWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = -1;
  v5 = 0LL;
  result = sub_1805C9CEC(a1, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = *v5;
  return result;
}
