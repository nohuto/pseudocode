/*
 * XREFs of UpFrontConfirmingDiscoveringUserClick @ 0x180478070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UpFrontConfirmingDiscoveringUserClick(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 4) != 4 )
    return 0LL;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 12) != 1 )
    return 0LL;
  return result;
}
