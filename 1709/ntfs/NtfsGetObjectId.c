/*
 * XREFs of NtfsGetObjectId @ 0x1C0118B90
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C0119384 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r9
  int v6; // ebx
  int ObjectIdInternal; // eax
  __int64 v8; // r9
  unsigned int v9; // edi
  bool v10; // sf
  __int64 v12; // r8
  __int64 v13; // rcx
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
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474520LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v12 = 3474521LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v12);
    return v9;
  }
  if ( !*(_QWORD *)(v16 + 160) )
  {
    v9 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474531LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v12 = 3474532LL;
    goto LABEL_44;
  }
  if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474543LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v12 = 3474544LL;
    goto LABEL_44;
  }
  if ( !*((_QWORD *)a2 + 3) )
  {
    v13 = *((_QWORD *)a2 + 1);
    if ( !v13 )
    {
      v9 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474568LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v5, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 3474569LL;
        goto LABEL_44;
      }
      return v9;
    }
    if ( !((*(_BYTE *)(v13 + 10) & 5) != 0
         ? *(PVOID *)(v13 + 24)
         : MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      v9 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474562LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v12 = 3474563LL;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1);
    v9 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = ObjectIdInternal < 0;
      if ( !ObjectIdInternal )
        goto LABEL_11;
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)ObjectIdInternal, 3474598LL);
    }
    v10 = (v9 & 0x80000000) != 0;
LABEL_11:
    LOBYTE(v6) = !v10;
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v9, v8, v6);
    return v9;
  }
  v9 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474578LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v12 = 3474579LL;
    goto LABEL_44;
  }
  return v9;
}
