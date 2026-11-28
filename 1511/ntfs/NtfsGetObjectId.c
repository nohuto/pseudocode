/*
 * XREFs of NtfsGetObjectId @ 0x1C00EC0CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EC8A0 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r9
  int v6; // ebx
  NTSTATUS ObjectIdInternal; // eax
  __int64 v8; // r9
  unsigned __int32 v9; // edi
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2[23];
  v6 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v2 + 48),
                       (__int64)&v15,
                       &v17,
                       (__int64)&v14,
                       (__int64)&v16,
                       1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474520);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v11 = 3474521;
LABEL_43:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v11);
    return v9;
  }
  if ( !*(_QWORD *)(v15 + 160) )
  {
    v9 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 3474531);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v11 = 3474532;
    goto LABEL_43;
  }
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474543);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v11 = 3474544;
    goto LABEL_43;
  }
  if ( !a2[3] )
  {
    v12 = a2[1];
    if ( !v12 )
    {
      v9 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 3474568);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v5, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 3474569;
        goto LABEL_43;
      }
      return v9;
    }
    if ( !((*(_BYTE *)(v12 + 10) & 5) != 0
         ? *(PVOID *)(v12 + 24)
         : MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      v9 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 3474562);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v11 = 3474563;
      goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1);
    v9 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
    if ( (_BYTE)NtfsStatusDebugFlags && ObjectIdInternal )
      NtfsStatusTraceAndDebugInternal(a1, ObjectIdInternal, 3474598);
    LOBYTE(v8) = 1;
    LOBYTE(v6) = (v9 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v9, v8, v6);
    return v9;
  }
  v9 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474578);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v11 = 3474579;
    goto LABEL_43;
  }
  return v9;
}
