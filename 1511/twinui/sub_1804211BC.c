/*
 * XREFs of sub_1804211BC @ 0x1804211BC
 * Callers:
 *     sub_180411C40 @ 0x180411C40 (sub_180411C40.c)
 *     sub_180411CC0 @ 0x180411CC0 (sub_180411CC0.c)
 *     sub_180411D40 @ 0x180411D40 (sub_180411D40.c)
 *     sub_180429E80 @ 0x180429E80 (sub_180429E80.c)
 *     sub_18047AB30 @ 0x18047AB30 (sub_18047AB30.c)
 *     sub_18047B160 @ 0x18047B160 (sub_18047B160.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_1804211BC(__int64 a1, _QWORD *a2, _DWORD *a3)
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
    return (void *)sub_180421348(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
