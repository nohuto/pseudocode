/*
 * XREFs of InterruptingDiscoveringUserClick @ 0x1803EA6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptingDiscoveringUserClick(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 4) != 2 )
    return 0LL;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 12) != 1 )
    return 0LL;
  return result;
}
