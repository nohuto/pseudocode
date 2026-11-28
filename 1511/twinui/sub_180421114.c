/*
 * XREFs of sub_180421114 @ 0x180421114
 * Callers:
 *     sub_180411AA0 @ 0x180411AA0 (sub_180411AA0.c)
 *     sub_1804132B0 @ 0x1804132B0 (sub_1804132B0.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_180421114(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  void *result; // rax
  int v5; // edx

  ++*(_DWORD *)(a1 + 88);
  result = *(void **)(a1 + 56);
  v5 = *(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !a2 )
    return (void *)sub_18042125C(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
