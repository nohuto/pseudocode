/*
 * XREFs of TxfAllocateTopsRange @ 0x1C01E0464
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C004BC60 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000E240 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C004B390 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C004B4A8 (TxfExtendTopsStream.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01E3A38 (TxfSatisfyFlushForTopsRange.c)
 */

__int64 __fastcall TxfAllocateTopsRange(
        _QWORD *a1,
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
  __int16 v15; // cx
  _DWORD *v16; // r8
  unsigned __int64 v17; // rdx
  int TopsRange; // edi
  int v19; // ecx
  __int64 v20; // rcx
  struct _ERESOURCE *v21; // rcx

  v9 = *(_QWORD *)(a2 + 280);
  v10 = v9 + 280;
  v11 = a4 >> 12;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 368), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 280) + 16LL), 1u);
  NtfsAcquireResourceExclusive(v12, *(_QWORD *)(*(_QWORD *)(v9 + 280) + 168LL), 1u);
  if ( a1 )
    NtfsProcessUsnRecordsForCommit((__int64)a1);
  while ( 1 )
  {
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v9 + 304), v11, *(_DWORD *)(v9 + 296));
    v14 = ClearBits;
    if ( ClearBits != -1 && ClearBits >= *(_DWORD *)(v9 + 296) )
      goto LABEL_14;
    if ( ClearBits != -1 )
    {
      v15 = *(_WORD *)(v9 + 352) + 1;
      *(_WORD *)(v9 + 352) = v15;
      if ( v15 != 128 )
        goto LABEL_14;
      v16 = *(_DWORD **)(v9 + 328);
      v17 = (unsigned __int64)*(unsigned int *)(v9 + 320) >> 5;
      if ( v17 )
      {
        if ( ((unsigned __int8)v16 & 4) == 0 )
          goto LABEL_11;
        *v16 = -1;
        if ( --v17 )
        {
          ++v16;
LABEL_11:
          memset(v16, 0xFFu, 8 * (v17 >> 1));
          if ( (v17 & 1) != 0 )
            v16[v17 - 1] = -1;
        }
      }
      *(_WORD *)(v9 + 352) = 1;
LABEL_14:
      TopsRange = TxfSatisfyFlushForTopsRange((int)a1);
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
    v19 = v11;
    if ( !a1 )
      break;
    if ( (v11 & 0x3F) != 0 )
      v19 = ((v11 >> 6) + 1) << 6;
    TxfExtendTopsStream(a1, v9, v19 + *(_DWORD *)(v9 + 304));
  }
  TopsRange = -1073741443;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 3415842LL);
LABEL_19:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v10 + 16LL));
  v20 = *(_QWORD *)(*(_QWORD *)v10 + 168LL);
  if ( *(_WORD *)v20 == 1794 )
    v21 = (struct _ERESOURCE *)(*(_QWORD *)(v20 + 96) + 64LL);
  else
    v21 = *(struct _ERESOURCE **)(v20 + 8);
  ExReleaseResourceLite(v21);
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 368));
  return (unsigned int)TopsRange;
}
