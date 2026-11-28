/*
 * XREFs of IppCleanupRouteManager @ 0x1C0169370
 * Callers:
 *     IppStartRouteManager @ 0x1C00AE4A0 (IppStartRouteManager.c)
 * Callees:
 *     RngUninitializeRngPool @ 0x1C00BB7D8 (RngUninitializeRngPool.c)
 */

__int64 __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 21032));
  FsbDestroyPool(*(_QWORD *)(a1 + 18088));
  FsbDestroyPool(*(_QWORD *)(a1 + 18120));
  FsbDestroyPool(*(_QWORD *)(a1 + 18104));
  return FsbDestroyPool(*(_QWORD *)(a1 + 18096));
}
