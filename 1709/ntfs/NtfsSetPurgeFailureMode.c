/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C00B4098
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetPurgeFailureMode(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r9
  _DWORD *v7; // r15
  __int64 v8; // rdi
  __int64 v9; // r14
  int v10; // ecx
  signed int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdi
  unsigned int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r8
  char v21; // [rsp+40h] [rbp-48h]
  unsigned int v22; // [rsp+44h] [rbp-44h]
  __int64 v23; // [rsp+48h] [rbp-40h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+20h] BYREF

  v21 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)&v23, &v25, (__int64)&v24, (__int64)&v26, 1);
  if ( v5 == 3 )
  {
    v18 = -1073741638;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225658LL, 1221087LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741638, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 1221088LL;
    goto LABEL_42;
  }
  if ( *(_BYTE *)(a2 + 64) || v5 != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1221093LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1221094LL;
    goto LABEL_64;
  }
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v18 = -1073741401;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225895LL, 1221103LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741401, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 1221104LL;
    goto LABEL_42;
  }
  v7 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 4u )
  {
    v18 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1221112LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741789, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 1221113LL;
LABEL_42:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  if ( (*v7 & 3) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1221119LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1221120LL;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
    return 3221225485LL;
  }
  v8 = v25;
  if ( *(_QWORD *)(v25 + 104) )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 1u);
    v21 = 1;
  }
  v9 = v24;
  NtfsAcquireExclusiveScbEx(a1, v24, 0);
  if ( !v21 && *(_QWORD *)(v8 + 104) )
  {
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v9 + 168));
    NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 1u);
    v21 = 1;
    NtfsAcquireExclusiveScbEx(a1, v9, 0);
  }
  v10 = *(_DWORD *)(v24 + 496);
  if ( (v10 & 0x10000) != 0 )
    v11 = -1073741202;
  else
    v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v22 = v11;
  if ( v11 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1221167LL);
    goto LABEL_31;
  }
  v12 = *(_DWORD *)(v24 + 200);
  if ( (*v7 & 1) == 0 )
  {
    if ( v12 )
    {
      v13 = v12 - 1;
      goto LABEL_17;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1221187LL;
      goto LABEL_27;
    }
LABEL_28:
    v22 = -1073741811;
    goto LABEL_31;
  }
  if ( v12 == -1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1221175LL;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  v13 = v12 + 1;
LABEL_17:
  *(_DWORD *)(v24 + 200) = v13;
LABEL_31:
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v24 + 168));
  if ( v21 )
  {
    v16 = v25;
    if ( *(_WORD *)v25 != 1794 )
      v16 = *(_QWORD *)(v25 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 104));
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v22 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, v22, 1221210LL);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v22, v15, (v22 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v22 )
      NtfsStatusTraceAndDebugInternal(0LL, v22, 1221211LL);
  }
  return v22;
}
