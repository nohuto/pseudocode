/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1C01800C8
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01809B8 (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(__int64 a1, __int64 a2, UCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  struct _ERESOURCE *v13; // r15
  __int64 v14; // r11
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // cx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  char v23; // [rsp+40h] [rbp-48h]
  char v24; // [rsp+41h] [rbp-47h]
  unsigned __int32 Record; // [rsp+44h] [rbp-44h]
  __int64 v26; // [rsp+48h] [rbp-40h]
  __int64 *v27; // [rsp+50h] [rbp-38h]

  v27 = &v21;
  v24 = 0;
  v23 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4396430LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v26 = v11;
  v12 = v11 + 7088;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = v11 + 7160;
  v13 = (struct _ERESOURCE *)(v11 + 6824);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6824), 1u);
  v24 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v23 = 1;
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4396458LL);
    Record = -1073741202;
    goto LABEL_41;
  }
  if ( !*(_QWORD *)a6 )
    *(_QWORD *)a6 = *(_QWORD *)(v12 + 40);
  v14 = *(_QWORD *)a6;
  if ( *(_QWORD *)a6 == -1LL || v14 == *(_QWORD *)(v12 + 56) || !*(_DWORD *)(v12 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 4396486LL);
    Record = -2147483622;
    goto LABEL_41;
  }
  v15 = *(_WORD *)(a6 + 6);
  v16 = *(_WORD *)(v12 + 46);
  if ( v15 >= v16 )
    v17 = v15 - (unsigned __int64)v16;
  else
    v17 = v16 - (unsigned __int64)v15;
  v18 = (unsigned int)(*(_DWORD *)(v12 + 4) + 5);
  if ( v17 <= v18 )
  {
    if ( v15 < v16 )
      goto LABEL_35;
  }
  else if ( v15 > v16 )
  {
    goto LABEL_35;
  }
  if ( v15 == v16 && (v14 & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v12 + 40) & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_35;
  LODWORD(v19) = *(unsigned __int16 *)(v12 + 54);
  if ( (unsigned __int16)v19 >= v15 )
    v20 = (unsigned __int16)v19 - (unsigned __int64)v15;
  else
    v20 = v15 - (unsigned __int64)(unsigned __int16)v19;
  if ( v20 <= v18 )
  {
    if ( (unsigned __int16)v19 < v15 )
      goto LABEL_35;
  }
  else if ( (unsigned __int16)v19 > v15 )
  {
    goto LABEL_35;
  }
  if ( (_WORD)v19 != v15 || (v19 = *(_QWORD *)(v12 + 48) & 0xFFFFFFFFFFFFLL, v19 >= (v14 & 0xFFFFFFFFFFFFuLL)) )
  {
    LODWORD(Size) = a4;
    Record = NtfsCorruptLogReadRecord(v19, a2, v12, v14, a3, Size, a5, a6);
LABEL_41:
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    ExReleaseResourceLite(v13);
    if ( NtfsStatusDebugFlags && Record )
      NtfsStatusTraceAndDebugInternal(0LL, Record, 4396540LL);
    return Record;
  }
LABEL_35:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4396502LL);
  local_unwind_0();
  return 3221226021LL;
}
