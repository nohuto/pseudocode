/*
 * XREFs of ResumingDiscoveringOperationEvent @ 0x1803EA7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResumingDiscoveringOperationEvent(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 != 3 )
    return 0LL;
  result = 1LL;
  if ( a1[2] != 1 )
    return 0LL;
  return result;
}
