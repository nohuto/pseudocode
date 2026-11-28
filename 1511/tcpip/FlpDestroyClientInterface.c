/*
 * XREFs of FlpDestroyClientInterface @ 0x1C009BDF0
 * Callers:
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     FlBindAdapter @ 0x1C0099B90 (FlBindAdapter.c)
 *     FlPnpEvent @ 0x1C009A8AC (FlPnpEvent.c)
 *     FlpAddInterfaceComplete @ 0x1C009B19C (FlpAddInterfaceComplete.c)
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 *     FlpDeleteInterface @ 0x1C009CA6C (FlpDeleteInterface.c)
 *     FlDeleteInterfaceComplete @ 0x1C00AE000 (FlDeleteInterfaceComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00B8A98 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C009BE34 (FlpDestroyInterface.c)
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
