/*
 * XREFs of sub_180130B58 @ 0x180130B58
 * Callers:
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 * Callees:
 *     <none>
 */

ULONG sub_180130B58()
{
  _QWORD *v0; // rbx
  TRACEHANDLE v1; // rcx
  ULONG result; // eax

  v0 = RequestContext;
  if ( RequestContext != &RequestContext )
  {
    while ( v0 )
    {
      v1 = v0[1];
      if ( v1 )
      {
        result = UnregisterTraceGuids(v1);
        v0[1] = 0LL;
      }
      v0 = (_QWORD *)*v0;
    }
    RequestContext = &RequestContext;
  }
  return result;
}
