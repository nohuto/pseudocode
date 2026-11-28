/*
 * XREFs of NtfsLogEvent @ 0x1C004C600
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C00449B0 (TxfConvertRmStartFailureStatusCode.c)
 *     TxfHandleRecoveryError @ 0x1C004840C (TxfHandleRecoveryError.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01B0A64 (NtfsMarkQuotaCorrupt.c)
 *     NtfsMarkUserLimit @ 0x1C01B0AF0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C01B1990 (NtfsRepairQuotaIndex.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 *     NtfsLogEventInternal @ 0x1C01EAFCC (NtfsLogEventInternal.c)
 */

char __fastcall NtfsLogEvent(__int64 a1, _WORD *a2, unsigned int a3, int a4, int a5, int a6)
{
  SIZE_T v6; // r13
  void *v7; // r12
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  char v12; // r14
  _QWORD *PoolWithTag; // rax
  PVOID v14; // rax
  __int128 v15; // xmm0
  unsigned __int16 v16; // ax
  int v17; // ecx
  void *v18; // rcx
  int v19[4]; // [rsp+68h] [rbp-50h] BYREF
  int v20; // [rsp+D8h] [rbp+20h]

  v20 = a4;
  v6 = a3;
  v7 = a2;
  v9 = 0LL;
  v10 = *(_QWORD *)(a1 + 64);
  if ( !v10 )
    return 0;
  v12 = 1;
  if ( *(_WORD *)(v10 + 7848) )
    goto LABEL_10;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x5646744Eu);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_9:
    LOBYTE(a4) = v20;
    if ( !*(_WORD *)(v10 + 7848) )
    {
      a2 = *(_WORD **)(v10 + 232);
      v16 = a2[3];
      if ( v16 > 0x40u || (v17 = v16, (v16 & 1) != 0) )
        v17 = 0;
      if ( v17 )
      {
        HIWORD(v19[0]) = a2[3];
        LOWORD(v19[0]) = v16;
        *(_QWORD *)&v19[2] = a2 + 16;
LABEL_18:
        LOBYTE(a2) = *(_BYTE *)(a1 + 24);
        v12 = NtfsLogEventInternal(v10, (int)a2, *(_DWORD *)(a1 + 20), (int)v19, v7, v6, a4, a5, a6);
        goto LABEL_19;
      }
      v15 = *(_OWORD *)(v10 + 7832);
LABEL_17:
      *(_OWORD *)v19 = v15;
      goto LABEL_18;
    }
LABEL_10:
    v15 = *(_OWORD *)(v10 + 7848);
    goto LABEL_17;
  }
  memset(PoolWithTag, 0, 0x20uLL);
  if ( v7 )
  {
    v14 = ExAllocatePoolWithTag(PagedPool, v6, 0x5646744Eu);
    v9[1] = v14;
    if ( v14 )
    {
      memmove(v14, v7, v6);
      goto LABEL_8;
    }
    goto LABEL_9;
  }
LABEL_8:
  *((_DWORD *)v9 + 7) = a6;
  *((_DWORD *)v9 + 6) = a5;
  *(_BYTE *)v9 = *(_BYTE *)(a1 + 24);
  *((_DWORD *)v9 + 1) = *(_DWORD *)(a1 + 20);
  *((_DWORD *)v9 + 5) = v20;
  *((_DWORD *)v9 + 4) = v6;
  NtfsPostSpecial(a1, v10, (unsigned int)&NtfsResolveVolumeAndLogEventSpecial, (_DWORD)v9, 17);
  v9 = 0LL;
LABEL_19:
  if ( v9 )
  {
    v18 = (void *)v9[1];
    if ( v18 )
      ExFreePoolWithTag(v18, 0);
    ExFreePoolWithTag(v9, 0);
  }
  return v12;
}
