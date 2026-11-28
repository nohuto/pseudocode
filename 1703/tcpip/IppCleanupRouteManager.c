/*
 * XREFs of IppCleanupRouteManager @ 0x1C0160F40
 * Callers:
 *     IppStartRouteManager @ 0x1C009A440 (IppStartRouteManager.c)
 * Callees:
 *     RngUninitializeRngPool @ 0x1C00C0DB4 (RngUninitializeRngPool.c)
 */

__int64 __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 21048));
  FsbDestroyPool(*(_QWORD *)(a1 + 18096));
  FsbDestroyPool(*(_QWORD *)(a1 + 18128));
  FsbDestroyPool(*(_QWORD *)(a1 + 18112));
  return FsbDestroyPool(*(_QWORD *)(a1 + 18104));
}
