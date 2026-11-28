/*
 * XREFs of NtfsCopyAlignedMdlDataForRead @ 0x1C003EE48
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0004FD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C0025670 (NtfsMasterIrpSyncCompletionRoutine.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

__int64 __fastcall NtfsCopyAlignedMdlDataForRead(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rdi
  __int64 v4; // rbp
  struct _MDL *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 MappedSystemVa; // r9
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rsi
  int v17; // eax
  size_t v18; // r8

  v1 = *(_DWORD *)(a1 + 44);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned int *)(a1 + 40);
  v5 = *(struct _MDL **)(a1 + 16);
  v6 = -v1;
  v7 = v3 & v6;
  v8 = v6 & (v3 + v4 + v1 - 1);
  if ( (v5->MdlFlags & 5) != 0 )
    MappedSystemVa = (unsigned __int64)v5->MappedSystemVa;
  else
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v5,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v5->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
  if ( !MappedSystemVa )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 797195LL);
    return 3221225626LL;
  }
  v11 = MappedSystemVa - v3;
  v12 = MappedSystemVa + v4;
  v13 = v7 + v11;
  v14 = v8 + v13 - v7;
  if ( v13 >= MappedSystemVa )
    v15 = 0LL;
  else
    v15 = ((v13 & 0xFFF) - v13 + MappedSystemVa + 4095) >> 12;
  if ( v14 <= v12 )
  {
    v16 = 0LL;
LABEL_16:
    if ( v15 )
    {
      v17 = MappedSystemVa & 0xFFF;
      if ( (MappedSystemVa & 0xFFF) != 0 )
      {
        v18 = (unsigned int)v4;
        if ( 4096 - v17 < (unsigned int)v4 )
          v18 = (unsigned int)(4096 - v17);
        memmove(
          (void *)MappedSystemVa,
          (const void *)((v15 << 12) + (MappedSystemVa & 0xFFF) + *(_QWORD *)(a1 + 8) - 4096LL),
          v18);
      }
    }
    goto LABEL_21;
  }
  v16 = (v14 + (v12 & 0xFFF) - v12 + 4095) >> 12;
  if ( v15 )
  {
    if ( (v12 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
      --v16;
    goto LABEL_16;
  }
LABEL_21:
  if ( v16 && (v12 & 0xFFF) != 0 )
  {
    if ( (v12 & 0xFFF) < (unsigned int)v4 )
      LODWORD(v4) = v12 & 0xFFF;
    memmove(
      (void *)(v12 - (unsigned int)v4),
      (const void *)(*(_QWORD *)(a1 + 8) + (v15 << 12) + (v12 & 0xFFF) - (unsigned int)v4),
      (unsigned int)v4);
  }
  return 0LL;
}
