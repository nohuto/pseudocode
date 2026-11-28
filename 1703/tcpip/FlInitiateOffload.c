/*
 * XREFs of FlInitiateOffload @ 0x1C018E100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     FlGetBufferedSendNblCount @ 0x1C018E068 (FlGetBufferedSendNblCount.c)
 *     FlSetBlockTreeStatus @ 0x1C018E604 (FlSetBlockTreeStatus.c)
 */

void __fastcall FlInitiateOffload(__int64 a1, struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // r11d
  int v5; // esi
  __int64 v7; // r10
  int BufferedSendNblCount; // eax
  __int64 v9; // r10

  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  v5 = 0;
  v7 = (__int64)a2;
  if ( a2 )
  {
    do
    {
      LOBYTE(a3) = 1;
      BufferedSendNblCount = FlGetBufferedSendNblCount(v7, v3, a3);
      v7 = *(_QWORD *)(v9 + 8);
      v5 += BufferedSendNblCount;
    }
    while ( v7 );
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), v5 + v4) )
  {
    NdisInitiateOffload(*(NDIS_HANDLE *)(v3 + 1024), a2);
  }
  else
  {
    FlSetBlockTreeStatus(a2);
    (*(void (__fastcall **)(struct _NDIS_PROTOCOL_OFFLOAD_BLOCK_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32)
                                                                                               + 304LL)
                                                                                   + 8LL)
                                                                       + 96LL))(a2);
  }
}
