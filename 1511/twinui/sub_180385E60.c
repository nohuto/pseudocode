/*
 * XREFs of sub_180385E60 @ 0x180385E60
 * Callers:
 *     sub_1803874AC @ 0x1803874AC (sub_1803874AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180385E60(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 184) != -1 )
    *(_DWORD *)(a1 + 184) = a2;
  return 0LL;
}
