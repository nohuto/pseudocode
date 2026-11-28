/*
 * XREFs of NtfsGetObjectId @ 0x1C011870C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r9
  int v6; // ebx
  _OWORD *v7; // rax
  signed __int32 ObjectIdInternal; // eax
  __int64 v9; // r9
  unsigned int v10; // edi
  bool v11; // sf
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v6 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v2 + 48),
                       (__int64)&v16,
                       &v18,
                       (__int64)&v15,
                       (__int64)&v17,
                       1)
     - 2 > 1 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474520LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v13 = 3474521LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v13);
    return v10;
  }
  if ( !*(_QWORD *)(v16 + 160) )
  {
    v10 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 3474531LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v13 = 3474532LL;
    goto LABEL_44;
  }
  if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474543LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v13 = 3474544LL;
    goto LABEL_44;
  }
  v7 = (_OWORD *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v14 = *((_QWORD *)a2 + 1);
    if ( !v14 )
    {
      v10 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3474568LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3474569LL;
        goto LABEL_44;
      }
      return v10;
    }
    v7 = (*(_BYTE *)(v14 + 10) & 5) != 0
       ? *(_OWORD **)(v14 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v10 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 3474562LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v13 = 3474563LL;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v18, 1, v7);
    v10 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags )
    {
      v11 = ObjectIdInternal < 0;
      if ( !ObjectIdInternal )
        goto LABEL_11;
      NtfsStatusTraceAndDebugInternal(a1, ObjectIdInternal, 3474598LL);
    }
    v11 = (v10 & 0x80000000) != 0;
LABEL_11:
    LOBYTE(v6) = !v11;
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, v9, v6);
    return v10;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474578LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 3474579LL;
    goto LABEL_44;
  }
  return v10;
}
