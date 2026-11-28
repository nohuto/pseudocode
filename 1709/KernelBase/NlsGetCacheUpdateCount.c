/*
 * XREFs of NlsGetCacheUpdateCount @ 0x180068750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 2012);
}
