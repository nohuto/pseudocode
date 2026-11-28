/*
 * XREFs of FlTerminateOffload @ 0x1C018E640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     FlSetBlockTreeStatus @ 0x1C018E604 (FlSetBlockTreeStatus.c)
 */

void __fastcall FlTerminateOffload(__int64 a1, struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *a2)
{
  __int64 v2; // rdi
  ULONG v4; // edx
  struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *i; // r8
  PNDIS_OFFLOAD_HANDLE *p_OffloadHandle; // rax
  PNDIS_OFFLOAD_HANDLE v7; // rcx
  ULONG v8; // eax

  v2 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  for ( i = a2; i; v4 = v8 )
  {
    p_OffloadHandle = &i->OffloadHandle;
    i = i->NextBlock;
    v7 = *p_OffloadHandle;
    v8 = v4 + 1;
    if ( !v7 )
      v8 = v4;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 64), v4) )
  {
    NdisTerminateOffload(*(NDIS_HANDLE *)(v2 + 1024), a2);
  }
  else
  {
    FlSetBlockTreeStatus((__int64)a2);
    (*(void (__fastcall **)(struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32)
                                                                                               + 304LL)
                                                                                   + 8LL)
                                                                       + 104LL))(a2);
  }
}
