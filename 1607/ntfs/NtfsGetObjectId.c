/*
 * XREFs of NtfsGetObjectId @ 0x1C0115124
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  _OWORD *v6; // rax
  signed __int32 ObjectIdInternal; // eax
  unsigned __int32 v8; // edi
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v2 + 48),
                       (__int64)&v13,
                       &v15,
                       (__int64)&v12,
                       (__int64)&v14,
                       1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474520LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v10 = 3474521LL;
LABEL_43:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    return v8;
  }
  if ( !*(_QWORD *)(v13 + 160) )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 3474531LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v10 = 3474532LL;
    goto LABEL_43;
  }
  if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474543LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v10 = 3474544LL;
    goto LABEL_43;
  }
  v6 = (_OWORD *)*((_QWORD *)a2 + 3);
  if ( !v6 )
  {
    v11 = *((_QWORD *)a2 + 1);
    if ( !v11 )
    {
      v8 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3474568LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3474569LL;
        goto LABEL_43;
      }
      return v8;
    }
    v6 = (*(_BYTE *)(v11 + 10) & 5) != 0
       ? *(_OWORD **)(v11 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v6 )
    {
      v8 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 3474562LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v10 = 3474563LL;
      goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v15, 1, v6);
    v8 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags && ObjectIdInternal )
      NtfsStatusTraceAndDebugInternal(a1, ObjectIdInternal, 3474598LL);
    LOBYTE(v5) = (v8 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1u, v5);
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474578LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 3474579LL;
    goto LABEL_43;
  }
  return v8;
}
