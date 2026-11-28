/*
 * XREFs of TxfAllocateTopsRange @ 0x1C01F174C
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1C0009A40 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C004CAF8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01F492C (TxfSatisfyFlushForTopsRange.c)
 */

__int64 __fastcall TxfAllocateTopsRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6,
        _WORD *a7)
{
  __int64 v9; // r13
  __int64 v10; // rbx
  ULONG v11; // esi
  __int64 v12; // rcx
  ULONG ClearBits; // eax
  __int64 v14; // r14
  _DWORD *v15; // r8
  unsigned __int64 v16; // rdx
  int TopsRange; // edi
  unsigned int v18; // ecx
  __int64 v19; // rcx
  struct _ERESOURCE *v20; // rcx

  v9 = *(_QWORD *)(a2 + 288);
  v10 = v9 + 280;
  v11 = a4 >> 12;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 368), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 280) + 16LL), 1u);
  NtfsAcquireResourceExclusive(v12, *(_QWORD *)(*(_QWORD *)(v9 + 280) + 168LL), 1u);
  if ( a1 )
    NtfsProcessUsnRecordsForCommit(a1);
  while ( 1 )
  {
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v9 + 304), v11, *(_DWORD *)(v9 + 296));
    v14 = ClearBits;
    if ( ClearBits != -1 && ClearBits >= *(_DWORD *)(v9 + 296) )
      goto LABEL_14;
    if ( ClearBits != -1 )
    {
      if ( ++*(_WORD *)(v9 + 352) != 128 )
        goto LABEL_14;
      v15 = *(_DWORD **)(v9 + 328);
      v16 = (unsigned __int64)*(unsigned int *)(v9 + 320) >> 5;
      if ( v16 )
      {
        if ( ((unsigned __int8)v15 & 4) == 0 )
          goto LABEL_11;
        *v15 = -1;
        if ( --v16 )
        {
          ++v15;
LABEL_11:
          memset(v15, 0xFFu, 8 * (v16 >> 1));
          if ( (v16 & 1) != 0 )
            v15[v16 - 1] = -1;
        }
      }
      *(_WORD *)(v9 + 352) = 1;
LABEL_14:
      TopsRange = TxfSatisfyFlushForTopsRange(a1);
      if ( TopsRange >= 0 )
      {
        *a5 = v14 << 12;
        *a6 = v11 << 12;
        *a7 = *(_WORD *)(v9 + 352);
        *(_DWORD *)(v9 + 296) = v14 + v11;
        TopsRange = TxfDirectlyAllocateTopsRange(v9, a3, v14, v11, 1);
      }
      goto LABEL_19;
    }
    v18 = v11;
    if ( !a1 )
      break;
    if ( (v11 & 0x3F) != 0 )
      v18 = (v11 & 0xFFFFFFC0) + 64;
    TxfExtendTopsStream(a1, v9, v18 + *(_DWORD *)(v9 + 304));
  }
  TopsRange = -1073741443;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 3415838LL);
LABEL_19:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v10 + 16LL));
  v19 = *(_QWORD *)(*(_QWORD *)v10 + 168LL);
  if ( *(_WORD *)v19 == 1794 )
    v20 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 96) + 64LL);
  else
    v20 = *(struct _ERESOURCE **)(v19 + 8);
  ExReleaseResourceLite(v20);
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 368));
  return (unsigned int)TopsRange;
}
