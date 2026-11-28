/*
 * XREFs of sub_1800884C0 @ 0x1800884C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800884C0(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *(_QWORD *)(a1 + 64) = *a2;
  return result;
}
