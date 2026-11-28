/*
 * XREFs of sub_1805BFB50 @ 0x1805BFB50
 * Callers:
 *     sub_180170FC0 @ 0x180170FC0 (sub_180170FC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805BFB50(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 528);
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 236) + *(_DWORD *)(a1 + 532);
  return result;
}
