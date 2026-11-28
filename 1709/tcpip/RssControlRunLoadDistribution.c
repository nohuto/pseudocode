/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C00A62B0
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C0241DE0 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
