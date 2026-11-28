/*
 * XREFs of sub_1802C6CE8 @ 0x1802C6CE8
 * Callers:
 *     sub_1802AA4A0 @ 0x1802AA4A0 (sub_1802AA4A0.c)
 *     sub_1802AA820 @ 0x1802AA820 (sub_1802AA820.c)
 *     sub_1802BF220 @ 0x1802BF220 (sub_1802BF220.c)
 *     sub_1802BF940 @ 0x1802BF940 (sub_1802BF940.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_1802C6CE8(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  void *result; // rax
  int v5; // edx

  ++*(_DWORD *)(a1 + 112);
  result = *(void **)(a1 + 80);
  v5 = *(_DWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( !a2 )
    return (void *)sub_1802C6DCC(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
