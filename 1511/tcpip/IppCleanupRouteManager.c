/*
 * XREFs of IppCleanupRouteManager @ 0x1C0154FD0
 * Callers:
 *     IppStartRouteManager @ 0x1C00ABAC0 (IppStartRouteManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCleanupRouteManager(_QWORD *a1)
{
  FsbDestroyPool(a1[2256]);
  FsbDestroyPool(a1[2260]);
  FsbDestroyPool(a1[2258]);
  return FsbDestroyPool(a1[2257]);
}
