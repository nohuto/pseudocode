/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C00A2BB0
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C022DD40 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
