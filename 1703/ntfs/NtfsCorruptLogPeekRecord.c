/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1C019FA18
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01A0330 (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(__int64 a1, __int64 a2, UCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _ERESOURCE *v14; // r13
  __int64 v15; // r8
  __int64 v16; // r11
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // cx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rsi
  int v21; // eax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r9
  int v24; // eax
  __int64 v25; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  char v27; // [rsp+40h] [rbp-48h]
  char v28; // [rsp+41h] [rbp-47h]
  unsigned __int32 Record; // [rsp+44h] [rbp-44h]
  __int64 v30; // [rsp+48h] [rbp-40h]
  __int64 *v31; // [rsp+50h] [rbp-38h]

  v31 = &v25;
  v28 = 0;
  v27 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4396399LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v30 = v11;
  v12 = 7208LL;
  if ( a2 == *(_QWORD *)(v11 + 168) )
    v12 = 7136LL;
  v13 = v11 + v12;
  v14 = (struct _ERESOURCE *)(v11 + 6872);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6872), 1u);
  v28 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v27 = 1;
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4396427LL);
    Record = -1073741202;
    goto LABEL_41;
  }
  if ( !*(_QWORD *)a6 )
    *(_QWORD *)a6 = *(_QWORD *)(v13 + 40);
  v16 = *(_QWORD *)a6;
  if ( *(_QWORD *)a6 == -1LL || v16 == *(_QWORD *)(v13 + 56) || !*(_DWORD *)(v13 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 4396455LL);
    Record = -2147483622;
    goto LABEL_41;
  }
  v17 = *(_WORD *)(a6 + 6);
  v18 = *(_WORD *)(v13 + 46);
  if ( v17 >= v18 )
    v19 = v17 - (unsigned __int64)v18;
  else
    v19 = v18 - (unsigned __int64)v17;
  v20 = (unsigned int)(*(_DWORD *)(v13 + 4) + 5);
  v21 = 0;
  if ( v19 <= v20 )
    LOBYTE(v21) = v17 < v18;
  else
    LOBYTE(v21) = v17 > v18;
  if ( !v21 && (v17 != v18 || (v16 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFFFuLL)) )
  {
    LODWORD(v22) = *(unsigned __int16 *)(v13 + 54);
    v23 = (unsigned __int16)v22 >= v17
        ? (unsigned __int16)v22 - (unsigned __int64)v17
        : v17 - (unsigned __int64)(unsigned __int16)v22;
    v24 = 0;
    LOBYTE(v24) = v23 <= v20 ? (unsigned __int16)v22 < v17 : (unsigned __int16)v22 > v17;
    if ( !v24 )
    {
      if ( (_WORD)v22 != v17 || (v22 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFLL, v22 >= (v16 & 0xFFFFFFFFFFFFuLL)) )
      {
        LODWORD(Size) = a4;
        Record = NtfsCorruptLogReadRecord(v22, a2, v13, v16, a3, Size, a5, a6);
LABEL_41:
        NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v15);
        ExReleaseResourceLite(v14);
        if ( NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal(0LL, Record, 4396509LL);
        return Record;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4396471LL);
  local_unwind_0();
  return 3221226021LL;
}
