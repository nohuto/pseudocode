/*
 * XREFs of NlsGetCacheUpdateCount @ 0x180061960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 2012);
}
