/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C01CD5C0
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0042554 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C015BEA8 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01CB9A0 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  int v10; // [rsp+20h] [rbp-128h]
  int v11; // [rsp+40h] [rbp-108h] BYREF
  int Record; // [rsp+44h] [rbp-104h]
  __int64 v13; // [rsp+48h] [rbp-100h]
  __int64 v14; // [rsp+50h] [rbp-F8h]
  __int64 v15; // [rsp+58h] [rbp-F0h]
  _BYTE v16[8]; // [rsp+60h] [rbp-E8h] BYREF
  int *v17; // [rsp+68h] [rbp-E0h]
  size_t Size; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h]
  __int64 v20[3]; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-B0h]
  int v22; // [rsp+A0h] [rbp-A8h] BYREF
  int *v23; // [rsp+A8h] [rbp-A0h]
  __int64 v24; // [rsp+B0h] [rbp-98h]
  __int64 v25[3]; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v26[4]; // [rsp+D8h] [rbp-70h] BYREF
  int v27; // [rsp+DCh] [rbp-6Ch]
  __int64 v28; // [rsp+E8h] [rbp-60h]
  __int64 v29; // [rsp+F0h] [rbp-58h]
  __int64 v30; // [rsp+F8h] [rbp-50h]

  v15 = a1;
  v13 = a2;
  v6 = *(_QWORD *)(a2 + 136);
  v14 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v11 = 1;
  v22 = 4;
  v23 = &v11;
  v24 = 0LL;
  memset(v25, 0, sizeof(v25));
  Record = NtOfsFindRecord(a1, v6, (__int64)&v22, (__int64)v16, (__int64)v20, (__int64)v25);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 2757835LL);
    NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2757835LL);
  }
  memmove(v26, Src, (unsigned int)Size);
  v29 = *(_QWORD *)(a3 + 24);
  v30 = *(_QWORD *)(a3 + 32);
  v28 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4512) &= ~0x20u;
      *(_DWORD *)(a2 + 4512) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_12;
      *(_DWORD *)(a2 + 4512) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8692));
  }
  else
  {
    *(_DWORD *)(a2 + 4512) &= 0xFFFFFF8F;
  }
LABEL_12:
  v7 = *(_DWORD *)(a2 + 4512);
  if ( (v7 & 0x10) == 0 )
    *(_DWORD *)(a2 + 4512) = v7 | 0x200;
  *(_DWORD *)(a2 + 4512) &= 0xFFFFFE7F;
  if ( (*(_DWORD *)(a3 + 40) & 0x10) != 0 )
    *(_DWORD *)(a2 + 4512) |= 0x80u;
  if ( (*(_DWORD *)(a3 + 40) & 0x20) != 0 )
    *(_DWORD *)(a2 + 4512) |= 0x100u;
  *(_DWORD *)(a2 + 4508) |= 0x1000u;
  v27 = *(_DWORD *)(a2 + 4512);
  v17 = &v11;
  Src = v26;
  NtOfsUpdateRecord(a1, v6, v10, (__int64)v25, (__int64)v20);
  *(_DWORD *)(a2 + 4508) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168), v8);
  v9 = *(_DWORD *)(a2 + 4512);
  if ( (v9 & 0x40) != 0 && (v9 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex(a1, a2);
}
