/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C01E10A0
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046BE4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C016B5D4 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DF450 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-128h]
  int v10; // [rsp+40h] [rbp-108h] BYREF
  int Record; // [rsp+44h] [rbp-104h]
  __int64 v12; // [rsp+48h] [rbp-100h]
  __int64 v13; // [rsp+50h] [rbp-F8h]
  _QWORD *v14; // [rsp+58h] [rbp-F0h]
  _BYTE v15[8]; // [rsp+60h] [rbp-E8h] BYREF
  int *v16; // [rsp+68h] [rbp-E0h]
  size_t Size; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h]
  __int64 v19[3]; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-B0h]
  int v21; // [rsp+A0h] [rbp-A8h] BYREF
  int *v22; // [rsp+A8h] [rbp-A0h]
  __int64 v23; // [rsp+B0h] [rbp-98h]
  __int64 v24[3]; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v25[4]; // [rsp+D8h] [rbp-70h] BYREF
  int v26; // [rsp+DCh] [rbp-6Ch]
  __int64 v27; // [rsp+E8h] [rbp-60h]
  __int64 v28; // [rsp+F0h] [rbp-58h]
  __int64 v29; // [rsp+F8h] [rbp-50h]

  v14 = a1;
  v12 = a2;
  v6 = *(_QWORD *)(a2 + 136);
  v13 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v10 = 1;
  v21 = 4;
  v22 = &v10;
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  Record = NtOfsFindRecord(a1, v6, (__int64)&v21, (__int64)v15, (__int64)v19, (__int64)v24);
  if ( Record < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2757835LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2757835LL);
  }
  memmove(v25, Src, (unsigned int)Size);
  v28 = *(_QWORD *)(a3 + 24);
  v29 = *(_QWORD *)(a3 + 32);
  v27 = MEMORY[0xFFFFF78000000014];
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
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8628));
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
  v26 = *(_DWORD *)(a2 + 4512);
  v16 = &v10;
  Src = v25;
  NtOfsUpdateRecord((int)a1, v6, v9, (__int64)v24, (__int64)v19);
  *(_DWORD *)(a2 + 4508) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
  v8 = *(_DWORD *)(a2 + 4512);
  if ( (v8 & 0x40) != 0 && (v8 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
