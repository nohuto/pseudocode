/*
 * XREFs of FlpUninitializeProviderInterfaces @ 0x1C009930C
 * Callers:
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C009B19C (FlpAddInterfaceComplete.c)
 *     FlRdmaUnbindAdapter @ 0x1C017F010 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C009AFD4 (FlpUninitializePacketProviderInterface.c)
 */

void __fastcall FlpUninitializeProviderInterfaces(__int64 a1)
{
  FlpUninitializePacketProviderInterface();
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
}
