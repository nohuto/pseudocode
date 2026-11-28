/*
 * XREFs of IppCleanupSessionManager @ 0x1C01664C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IppCleanupSessionManager()
{
  FsbDestroyPool(SessionStatePool);
  return FsbDestroyPool(MulticastSessionStatePool);
}
