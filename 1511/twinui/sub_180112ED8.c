/*
 * XREFs of sub_180112ED8 @ 0x180112ED8
 * Callers:
 *     sub_180112F08 @ 0x180112F08 (sub_180112F08.c)
 *     sub_180113068 @ 0x180113068 (sub_180113068.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180112ED8(__int64 a1)
{
  char v1; // bl

  if ( *(_DWORD *)(a1 + 76) == 2 )
    return 1;
  v1 = 0;
  if ( !*(_DWORD *)(a1 + 76) && !IsDebuggerPresent() )
    return 1;
  return v1;
}
