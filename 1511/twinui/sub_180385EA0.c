/*
 * XREFs of sub_180385EA0 @ 0x180385EA0
 * Callers:
 *     sub_1803874AC @ 0x1803874AC (sub_1803874AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180385EA0(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 184) != -1 )
    *(_DWORD *)(a1 + 180) = a2;
  return 0LL;
}
