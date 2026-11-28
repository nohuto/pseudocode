/*
 * XREFs of IppUninitializeIpsServiceChain @ 0x1C00B8C28
 * Callers:
 *     IppCreateInterface @ 0x1C008D81C (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00B8890 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeIpsServiceChain(__int64 a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *v1; // rbx

  v1 = *(PEX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 88);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    ExFreeCacheAwareRundownProtection(v1[2]);
    ExFreePoolWithTag(v1, 0x70535049u);
  }
}
