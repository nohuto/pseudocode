/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1C01B2D90
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01B36A0 (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(__int64 a1, __int64 a2, UCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _ERESOURCE *v14; // r13
  __int64 v15; // r11
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // cx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rsi
  int v20; // eax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  int v23; // eax
  __int64 v24; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  char v26; // [rsp+40h] [rbp-48h]
  char v27; // [rsp+41h] [rbp-47h]
  unsigned int Record; // [rsp+44h] [rbp-44h]
  __int64 v29; // [rsp+48h] [rbp-40h]
  __int64 *v30; // [rsp+50h] [rbp-38h]

  v30 = &v24;
  v27 = 0;
  v26 = 0;
  if ( !a2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396402LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v29 = v11;
  v12 = 7072LL;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = 7144LL;
  v13 = v11 + v12;
  v14 = (struct _ERESOURCE *)(v11 + 6808);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6808), 1u);
  v27 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v26 = 1;
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396430LL);
    Record = -1073741202;
    goto LABEL_41;
  }
  if ( !*(_QWORD *)a6 )
    *(_QWORD *)a6 = *(_QWORD *)(v13 + 40);
  v15 = *(_QWORD *)a6;
  if ( *(_QWORD *)a6 == -1LL || v15 == *(_QWORD *)(v13 + 56) || !*(_DWORD *)(v13 + 32) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 4396458LL);
    Record = -2147483622;
    goto LABEL_41;
  }
  v16 = *(_WORD *)(a6 + 6);
  v17 = *(_WORD *)(v13 + 46);
  if ( v16 >= v17 )
    v18 = v16 - (unsigned __int64)v17;
  else
    v18 = v17 - (unsigned __int64)v16;
  v19 = (unsigned int)(*(_DWORD *)(v13 + 4) + 5);
  v20 = 0;
  if ( v18 <= v19 )
    LOBYTE(v20) = v16 < v17;
  else
    LOBYTE(v20) = v16 > v17;
  if ( !v20 && (v16 != v17 || (v15 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFFFuLL)) )
  {
    LODWORD(v21) = *(unsigned __int16 *)(v13 + 54);
    v22 = (unsigned __int16)v21 >= v16
        ? (unsigned __int16)v21 - (unsigned __int64)v16
        : v16 - (unsigned __int64)(unsigned __int16)v21;
    v23 = 0;
    LOBYTE(v23) = v22 <= v19 ? (unsigned __int16)v21 < v16 : (unsigned __int16)v21 > v16;
    if ( !v23 )
    {
      if ( (_WORD)v21 != v16 || (v21 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFLL, v21 >= (v15 & 0xFFFFFFFFFFFFuLL)) )
      {
        LODWORD(Size) = a4;
        Record = NtfsCorruptLogReadRecord(v21, a2, v13, v15, a3, Size, a5, a6);
LABEL_41:
        NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
        ExReleaseResourceLite(v14);
        if ( (_BYTE)NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal(0LL, Record, 4396512LL);
        return Record;
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4396474LL);
  local_unwind_0();
  return 3221226021LL;
}
