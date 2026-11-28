/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x1C00A9720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
