/*
 * XREFs of CTcpCleanupConnection @ 0x1C0078650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTcpCleanupConnection(_QWORD **a1)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rcx

  if ( !a1 )
    return 3221225485LL;
  v2 = *a1;
  while ( v2 != a1 )
  {
    v4 = v2;
    v2 = (_QWORD *)*v2;
    FsbFree(v4);
  }
  return 0LL;
}
