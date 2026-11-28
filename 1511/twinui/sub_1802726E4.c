/*
 * XREFs of sub_1802726E4 @ 0x1802726E4
 * Callers:
 *     sub_1802624D0 @ 0x1802624D0 (sub_1802624D0.c)
 *     sub_18026E9B0 @ 0x18026E9B0 (sub_18026E9B0.c)
 *     sub_18026ECA0 @ 0x18026ECA0 (sub_18026ECA0.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_1802726E4(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  void *result; // rax
  int v5; // edx

  ++*(_DWORD *)(a1 + 120);
  result = *(void **)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( !a2 )
    return (void *)sub_1802C6DCC(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
