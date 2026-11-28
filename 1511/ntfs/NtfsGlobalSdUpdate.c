/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C01B56E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01B5EE4 (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B68A4 (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v7; // rdx
  unsigned int v8; // r8d
  __int64 v9; // r9
  int v10; // r8d
  __int64 v11; // rcx
  struct _FAST_MUTEX *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  NTSTATUS updated; // [rsp+44h] [rbp-C4h]
  _OWORD v16[8]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-30h] BYREF
  struct _FAST_MUTEX *v19; // [rsp+120h] [rbp+18h] BYREF
  __int64 v20; // [rsp+128h] [rbp+20h] BYREF

  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v19,
                       &v17,
                       (__int64)&v18,
                       (__int64)&v20,
                       1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2037553);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2037554);
    return 3221225485LL;
  }
  if ( v20 && (*(_WORD *)(v20 + 104) & 0x200) != 0 )
  {
    memset(v16, 0, 0x78uLL);
    v7 = a2[3];
    *((_QWORD *)&v16[0] + 1) = v7;
    *(_QWORD *)&v16[1] = v7;
    v8 = *(_DWORD *)(v4 + 16);
    LODWORD(v16[0]) = v8;
    v9 = *(unsigned int *)(v4 + 8);
    DWORD1(v16[0]) = *(_DWORD *)(v4 + 8);
    if ( v8 < 8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 2037593);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v9, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 2037594);
      return 3221225507LL;
    }
    if ( *(_DWORD *)(v7 + 4) == 1 )
    {
      if ( v8 < 0x10 || (unsigned int)(v9 - 1) <= 0x3E )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 2037623);
        updated = -1073741789;
        goto LABEL_35;
      }
      v11 = *(unsigned __int16 *)(v7 + 8);
      if ( (unsigned int)v11 + *(unsigned __int16 *)(v7 + 10) <= v8 )
      {
        v9 = *(unsigned __int16 *)(v7 + 12);
        if ( (unsigned int)v9 + *(unsigned __int16 *)(v7 + 14) <= v8 )
        {
          *(_QWORD *)&v16[2] = v7 + v11;
          *((_QWORD *)&v16[2] + 1) = v7 + v9;
          *(_QWORD *)&v16[3] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40000uLL, 0x5346744Eu);
          DWORD2(v16[3]) = 0x40000;
          v12 = v19;
          NtfsAcquireAllFiles(a1, (__int64)v19, 7);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 672LL));
          NtfsPurgeSharedSecurity(v13, v12);
          updated = NtfsWalkAndUpdateSecurityStream(a1, v12, v16);
          KeReleaseGuardedMutex(v12 + 12);
          NtfsReleaseAllFiles(a1, (__int64)v12, 6);
          if ( updated >= 0 && DWORD1(v16[0]) )
          {
            v14 = *(_QWORD *)&v16[1];
            **(_DWORD **)&v16[1] = 0;
            *(_DWORD *)(v14 + 4) = 1;
            *(_OWORD *)(v14 + 8) = v16[4];
            *(_OWORD *)(v14 + 24) = v16[5];
            *(_OWORD *)(v14 + 40) = v16[6];
            *(_QWORD *)(v14 + 56) = *(_QWORD *)&v16[7];
            a2[7] = 64LL;
          }
          else
          {
            a2[7] = 0LL;
          }
          if ( *(_QWORD *)&v16[3] )
            ExFreePoolWithTag(*(PVOID *)&v16[3], 0);
          goto LABEL_35;
        }
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v10 = 2037634;
        goto LABEL_30;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 2037967;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v10);
    }
    updated = -1073741811;
LABEL_35:
    if ( (_BYTE)NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(a1, updated, 2037975);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, updated, v9, updated >= 0);
    if ( (_BYTE)NtfsStatusDebugFlags && updated )
      NtfsStatusTraceAndDebugInternal(0LL, updated, 2037976);
    return (unsigned int)updated;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2037563);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2037564);
  return 3221225506LL;
}
