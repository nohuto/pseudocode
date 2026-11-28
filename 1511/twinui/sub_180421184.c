/*
 * XREFs of sub_180421184 @ 0x180421184
 * Callers:
 *     sub_18020B390 @ 0x18020B390 (sub_18020B390.c)
 *     sub_180411BB0 @ 0x180411BB0 (sub_180411BB0.c)
 *     sub_1804134B0 @ 0x1804134B0 (sub_1804134B0.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_180421184(__int64 a1, _QWORD *a2, _DWORD *a3)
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
    return (void *)sub_1804212B0(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
