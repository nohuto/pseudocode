/*
 * XREFs of sub_180249C20 @ 0x180249C20
 * Callers:
 *     sub_180248B70 @ 0x180248B70 (sub_180248B70.c)
 *     sub_18025EDB0 @ 0x18025EDB0 (sub_18025EDB0.c)
 *     sub_18025EF50 @ 0x18025EF50 (sub_18025EF50.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_180249C20(__int64 a1, _QWORD *a2, _DWORD *a3)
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
    return (void *)sub_180249C58(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
