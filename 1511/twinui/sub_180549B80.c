/*
 * XREFs of sub_180549B80 @ 0x180549B80
 * Callers:
 *     <none>
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_180549B80(void *a1)
{
  CoTaskMemFree(a1);
  return 1LL;
}
