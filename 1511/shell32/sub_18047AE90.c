/*
 * XREFs of sub_18047AE90 @ 0x18047AE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18047AE90(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 4) == 2 )
    return *(_DWORD *)(a1 + 12) == 0;
  return result;
}
