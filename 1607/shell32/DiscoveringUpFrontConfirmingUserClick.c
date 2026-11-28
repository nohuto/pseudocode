/*
 * XREFs of DiscoveringUpFrontConfirmingUserClick @ 0x180477F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DiscoveringUpFrontConfirmingUserClick(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 4) != 3 )
    return 0LL;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 20) != 1 )
    return 0LL;
  return result;
}
