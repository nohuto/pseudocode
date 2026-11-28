/*
 * XREFs of AleEdgeIFsCleanup @ 0x1C0057D9C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0012BC0 (TlShimOptionalReauthorizeConnection.c)
 *     AleEdgeIFsFlushCache @ 0x1C0057D34 (AleEdgeIFsFlushCache.c)
 * Callees:
 *     <none>
 */

void __fastcall AleEdgeIFsCleanup(__int64 a1)
{
  if ( a1 )
    JUMPOUT(0x1C00E50CCLL);
}
