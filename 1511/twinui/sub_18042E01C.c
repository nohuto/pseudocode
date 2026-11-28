/*
 * XREFs of sub_18042E01C @ 0x18042E01C
 * Callers:
 *     sub_1804385F0 @ 0x1804385F0 (sub_1804385F0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18042E01C(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 *result; // rax
  __int64 *v5; // rbx

  result = (__int64 *)(*a1 + 32 * a2);
  if ( result )
  {
    *result = 0LL;
    result[1] = 0LL;
    result[2] = 0LL;
    v5 = result + 3;
    result[3] = 0LL;
    sub_1800C58B0((__int64)result, *a3, 0xFFFFFFFFFFFFFFFFuLL);
    return sub_180006C98(v5, a3 + 3);
  }
  return result;
}
