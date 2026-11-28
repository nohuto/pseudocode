/*
 * XREFs of WfpAleReleaseStackEndpoint @ 0x1C0143110
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C0118850 (InetInspectDereferenceEndpoint.c)
 */

void __fastcall WfpAleReleaseStackEndpoint(__int64 a1, int a2)
{
  if ( a1 != -1 )
    InetInspectDereferenceEndpoint(a1, a2);
}
