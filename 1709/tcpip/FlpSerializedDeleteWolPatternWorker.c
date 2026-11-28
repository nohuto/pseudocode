/*
 * XREFs of FlpSerializedDeleteWolPatternWorker @ 0x1C00A5370
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceWolProviderInterface @ 0x1C000F540 (FlpDereferenceWolProviderInterface.c)
 *     FlpRemoveWolPattern @ 0x1C00A2814 (FlpRemoveWolPattern.c)
 */

LONG __fastcall FlpSerializedDeleteWolPatternWorker(__int64 a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *(void **)(a2 + 40);
  FlpRemoveWolPattern(a1, (__int64)v2);
  ExFreePoolWithTag(v2, 0);
  return FlpDereferenceWolProviderInterface(a1);
}
