/*
 * XREFs of DctcpInitializeConnection @ 0x1C00A7D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DctcpInitializeConnection(_QWORD *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 3221225485LL;
  result = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  return result;
}
