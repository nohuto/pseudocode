/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C01B2AA4
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C003FDE4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01484D8 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01B0EB4 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-128h]
  int v10; // [rsp+40h] [rbp-108h] BYREF
  __int64 v11; // [rsp+48h] [rbp-100h]
  __int64 v12; // [rsp+50h] [rbp-F8h]
  __int64 v13; // [rsp+58h] [rbp-F0h]
  _BYTE v14[8]; // [rsp+60h] [rbp-E8h] BYREF
  int *v15; // [rsp+68h] [rbp-E0h]
  size_t Size; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h]
  __int64 v18[3]; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-B0h]
  int v20; // [rsp+A0h] [rbp-A8h] BYREF
  int *v21; // [rsp+A8h] [rbp-A0h]
  __int64 v22; // [rsp+B0h] [rbp-98h]
  __int64 v23[3]; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v24[4]; // [rsp+D8h] [rbp-70h] BYREF
  int v25; // [rsp+DCh] [rbp-6Ch]
  __int64 v26; // [rsp+E8h] [rbp-60h]
  __int64 v27; // [rsp+F0h] [rbp-58h]
  __int64 v28; // [rsp+F8h] [rbp-50h]

  v11 = a1;
  v12 = a2;
  v6 = *(_QWORD *)(a2 + 136);
  v13 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
  v10 = 1;
  v20 = 4;
  v21 = &v10;
  v22 = 0LL;
  memset(v23, 0, sizeof(v23));
  if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v20, (__int64)v14, (__int64)v18, (__int64)v23) < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741210, 2757835);
    NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2757835LL);
  }
  memmove(v24, Src, (unsigned int)Size);
  v27 = *(_QWORD *)(a3 + 24);
  v28 = *(_QWORD *)(a3 + 32);
  v26 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4456) &= ~0x20u;
      *(_DWORD *)(a2 + 4456) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_12;
      *(_DWORD *)(a2 + 4456) |= 0x60u;
    }
    ++*(_DWORD *)(a2 + 8544);
  }
  else
  {
    *(_DWORD *)(a2 + 4456) &= 0xFFFFFF8F;
  }
LABEL_12:
  v7 = *(_DWORD *)(a2 + 4456);
  if ( (v7 & 0x10) == 0 )
    *(_DWORD *)(a2 + 4456) = v7 | 0x200;
  *(_DWORD *)(a2 + 4456) &= 0xFFFFFE7F;
  if ( (*(_DWORD *)(a3 + 40) & 0x10) != 0 )
    *(_DWORD *)(a2 + 4456) |= 0x80u;
  if ( (*(_DWORD *)(a3 + 40) & 0x20) != 0 )
    *(_DWORD *)(a2 + 4456) |= 0x100u;
  *(_DWORD *)(a2 + 4452) |= 0x1000u;
  v25 = *(_DWORD *)(a2 + 4456);
  v15 = &v10;
  Src = v24;
  NtOfsUpdateRecord(a1, v6, v9, (__int64)v23, (__int64)v18);
  *(_DWORD *)(a2 + 4452) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
  v8 = *(_DWORD *)(a2 + 4456);
  if ( (v8 & 0x40) != 0 && (v8 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex(a1, a2);
}
