/*
 * XREFs of sub_180056200 @ 0x180056200
 * Callers:
 *     sub_180055940 @ 0x180055940 (sub_180055940.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180056200(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
  return sub_180056210((IUnknown *)a1);
}
