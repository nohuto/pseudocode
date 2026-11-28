/*
 * XREFs of FlpDestroyClientInterface @ 0x1C00AF43C
 * Callers:
 *     FlDeleteInterfaceComplete @ 0x1C0094090 (FlDeleteInterfaceComplete.c)
 *     FlpAddInterfaceComplete @ 0x1C009F394 (FlpAddInterfaceComplete.c)
 *     FlStatus @ 0x1C00AB4B0 (FlStatus.c)
 *     FlPnpEvent @ 0x1C00AD9E0 (FlPnpEvent.c)
 *     FlBindAdapter @ 0x1C00AE6B0 (FlBindAdapter.c)
 *     FlUnbindAdapter @ 0x1C00B1BD0 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C00B2174 (FlpDeleteInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00C2260 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C00AF480 (FlpDestroyInterface.c)
 */

void __fastcall FlpDestroyClientInterface(_QWORD *a1)
{
  volatile signed __int32 *v2; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v2 = (volatile signed __int32 *)a1[5];
  if ( _InterlockedExchangeAdd(v2 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v2);
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)a1[4];
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  ExFreePoolWithTag(a1, 0);
}
