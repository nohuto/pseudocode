/*
 * XREFs of sub_180551A30 @ 0x180551A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180550FD8 @ 0x180550FD8 (sub_180550FD8.c)
 *     sub_180551BB0 @ 0x180551BB0 (sub_180551BB0.c)
 */

__int64 *__fastcall sub_180551A30(__int64 a1)
{
  __int64 *result; // rax
  __int64 *v3; // rcx

  result = (__int64 *)sub_180551BB0(*(_QWORD *)(a1 + 16));
  v3 = *(__int64 **)(a1 + 16);
  if ( v3 )
    return sub_180550FD8(v3);
  return result;
}
