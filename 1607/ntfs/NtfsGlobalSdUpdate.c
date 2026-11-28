/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C01B3690
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01B4274 (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B4CB0 (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _IRP *a2)
{
  __int64 v4; // r15
  __int64 v6; // rbx
  unsigned int v7; // esi
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r15
  int v11; // r12d
  ULONG v12; // eax
  ULONG v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  int updated; // [rsp+44h] [rbp-D4h]
  _OWORD v18[8]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v21; // [rsp+130h] [rbp+18h] BYREF
  __int64 v22; // [rsp+138h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, v20, (__int64)&v19, (__int64)&v22, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2038343LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2038344LL);
    return 3221225485LL;
  }
  if ( v22 && (*(_WORD *)(v22 + 104) & 0x200) != 0 )
  {
    memset(v18, 0, 0x78uLL);
    v6 = *((_QWORD *)a2 + 3);
    *((_QWORD *)&v18[0] + 1) = v6;
    *(_QWORD *)&v18[1] = v6;
    v7 = *(_DWORD *)(v4 + 16);
    LODWORD(v18[0]) = v7;
    v8 = *(_DWORD *)(v4 + 8);
    DWORD1(v18[0]) = v8;
    if ( v7 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 2038383LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 2038384LL);
      return 3221225507LL;
    }
    if ( *(_DWORD *)(v6 + 4) == 1 )
    {
      if ( v7 < 0x10 || (unsigned int)(v8 - 1) <= 0x3E )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 2038413LL);
        updated = -1073741789;
        goto LABEL_44;
      }
      if ( *(unsigned __int16 *)(v6 + 8) + (unsigned int)*(unsigned __int16 *)(v6 + 10) > v7
        || *(unsigned __int16 *)(v6 + 12) + (unsigned int)*(unsigned __int16 *)(v6 + 14) > v7 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v9 = 2038424LL;
          goto LABEL_39;
        }
        goto LABEL_40;
      }
      if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1569875259_63257225_FeatureDescriptorDetails) )
        goto LABEL_31;
      v10 = *(unsigned __int16 *)(v6 + 8);
      v11 = *(unsigned __int16 *)(v6 + 12);
      v12 = RtlLengthRequiredSid(0);
      if ( v12 + (unsigned int)v10 > v7 || v11 + v12 > v7 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v9 = 2038446LL;
          goto LABEL_39;
        }
        goto LABEL_40;
      }
      v13 = RtlLengthSid((PSID)(v6 + v10));
      if ( v13 + (unsigned int)v10 <= v7 && v11 + v13 <= v7 )
      {
LABEL_31:
        *(_QWORD *)&v18[2] = v6 + *(unsigned __int16 *)(v6 + 8);
        *((_QWORD *)&v18[2] + 1) = v6 + *(unsigned __int16 *)(v6 + 12);
        *(_QWORD *)&v18[3] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40000uLL, 0x5346744Eu);
        DWORD2(v18[3]) = 0x40000;
        v14 = v21;
        NtfsAcquireAllFiles(a1, v21, 7);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 680LL));
        NtfsPurgeSharedSecurity(v15, v14);
        updated = NtfsWalkAndUpdateSecurityStream(a1, v14, v18);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 680));
        NtfsReleaseAllFiles(a1, v14, 6);
        if ( updated >= 0 && DWORD1(v18[0]) )
        {
          v16 = *(_QWORD *)&v18[1];
          **(_DWORD **)&v18[1] = 0;
          *(_DWORD *)(v16 + 4) = 1;
          *(_OWORD *)(v16 + 8) = v18[4];
          *(_OWORD *)(v16 + 24) = v18[5];
          *(_OWORD *)(v16 + 40) = v18[6];
          *(_QWORD *)(v16 + 56) = *(_QWORD *)&v18[7];
          *((_QWORD *)a2 + 7) = 64LL;
        }
        else
        {
          *((_QWORD *)a2 + 7) = 0LL;
        }
        if ( *(_QWORD *)&v18[3] )
          ExFreePoolWithTag(*(PVOID *)&v18[3], 0);
        goto LABEL_44;
      }
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2038455LL;
        goto LABEL_39;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v9 = 2038789LL;
LABEL_39:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
    }
LABEL_40:
    updated = -1073741811;
LABEL_44:
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(a1, updated, 2038797LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, updated, 1u, updated >= 0);
    if ( NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(0LL, updated, 2038798LL);
    return (unsigned int)updated;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2038353LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2038354LL);
  return 3221225506LL;
}
