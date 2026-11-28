/*
 * XREFs of FlInvalidateOffloadState @ 0x1C01868C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     FlSetBlockTreeStatus @ 0x1C0186C70 (FlSetBlockTreeStatus.c)
 */

void __fastcall FlInvalidateOffloadState(__int64 a1, struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 40);
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 64), 1u) )
  {
    NdisInvalidateOffload(*(NDIS_HANDLE *)(v2 + 1024), a2);
  }
  else
  {
    FlSetBlockTreeStatus(a2);
    (*(void (__fastcall **)(struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32)
                                                                                               + 304LL)
                                                                                   + 8LL)
                                                                       + 120LL))(a2);
  }
}
