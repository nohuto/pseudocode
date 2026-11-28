/*
 * XREFs of sub_180479A50 @ 0x180479A50
 * Callers:
 *     sub_18047A5E8 @ 0x18047A5E8 (sub_18047A5E8.c)
 *     sub_180483374 @ 0x180483374 (sub_180483374.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180479A50(LPVOID *a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a2; ++i )
    CoTaskMemFree(a1[i]);
  CoTaskMemFree(a1);
}
