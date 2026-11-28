/*
 * XREFs of DiscoveringHiddenUserClick @ 0x180477EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DiscoveringHiddenUserClick(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 4) == 3 )
    return *(_DWORD *)(a1 + 20) == 0;
  return result;
}
