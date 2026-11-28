/*
 * XREFs of sub_18042114C @ 0x18042114C
 * Callers:
 *     sub_180411B20 @ 0x180411B20 (sub_180411B20.c)
 *     sub_1804133B0 @ 0x1804133B0 (sub_1804133B0.c)
 *     sub_1804FFA20 @ 0x1804FFA20 (sub_1804FFA20.c)
 *     sub_1804FFD80 @ 0x1804FFD80 (sub_1804FFD80.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_18042114C(__int64 a1, _QWORD *a2, _DWORD *a3)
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
    return (void *)sub_18042125C(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
