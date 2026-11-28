/*
 * XREFs of FlpUninitializeProviderInterfaces @ 0x1C00B1B48
 * Callers:
 *     FlpAddInterfaceComplete @ 0x1C009F394 (FlpAddInterfaceComplete.c)
 *     FlUnbindAdapter @ 0x1C00B1BD0 (FlUnbindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C018E6A0 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C00AF024 (FlpUninitializePacketProviderInterface.c)
 */

void __fastcall FlpUninitializeProviderInterfaces(__int64 a1)
{
  FlpUninitializePacketProviderInterface(a1);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
}
