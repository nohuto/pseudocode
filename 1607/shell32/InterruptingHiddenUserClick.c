/*
 * XREFs of InterruptingHiddenUserClick @ 0x180477F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InterruptingHiddenUserClick(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 4) == 2 )
    return *(_DWORD *)(a1 + 12) == 0;
  return result;
}
