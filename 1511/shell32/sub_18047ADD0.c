/*
 * XREFs of sub_18047ADD0 @ 0x18047ADD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18047ADD0(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 4) == 3 )
    return *(_DWORD *)(a1 + 20) == 0;
  return result;
}
