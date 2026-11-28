/*
 * XREFs of NtfsZeroRange @ 0x1C0114DB8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebp
  unsigned int v8; // eax
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // ebx
  __int64 v16; // r8
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  v8 = *(_DWORD *)(v5 + 16);
  if ( v8 < 0x10 )
  {
    v14 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201797LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v16 = 1201798LL;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
    return v14;
  }
  if ( v8 >= 0x18 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL);
    if ( (v6 & 1) != 0 )
    {
      if ( *(_BYTE *)(a2 + 64) )
      {
        v14 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201819LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a4, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v14;
        v16 = 1201820LL;
        goto LABEL_46;
      }
    }
  }
  v9 = *(__int64 **)(a2 + 24);
  if ( *v9 < 0 || (v10 = v9[1], v10 < 0) || *v9 > v10 )
  {
    v14 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201834LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 1201835LL;
      goto LABEL_46;
    }
    return v14;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v17,
                       &v20,
                       (__int64)&v19,
                       (__int64)&v18,
                       1) != 2 )
  {
    v14 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201850LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v16 = 1201851LL;
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1201856LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v16 = 1201857LL;
    goto LABEL_46;
  }
  if ( !v18 || (*(_DWORD *)(v18 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v18 + 100);
    v12 = NtfsZeroRangeInStream(a1, v9[1], v6);
    v14 = v12;
    if ( v12 != 259 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( v12 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1201912LL);
        NtfsRaiseStatusInternal(a1, v14, 0, 0, 1201912LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags && v12 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1201908LL);
      LOBYTE(v13) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v14, v13, 1);
    }
    return v14;
  }
  v14 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201872LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v16 = 1201873LL;
    goto LABEL_46;
  }
  return v14;
}
