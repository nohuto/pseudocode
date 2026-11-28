/*
 * XREFs of sub_180171090 @ 0x180171090
 * Callers:
 *     sub_1801710A0 @ 0x1801710A0 (sub_1801710A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180171090(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = *(_QWORD *)(a1 + 72);
  result = *(unsigned int *)(a1 + 40);
  *a3 = result;
  return result;
}
