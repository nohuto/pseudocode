/*
 * XREFs of CancellingOperationMode @ 0x1803EA5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CancellingOperationMode(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 != 5 )
    return 0LL;
  result = 1LL;
  if ( a1[1] != 1 )
    return 0LL;
  return result;
}
