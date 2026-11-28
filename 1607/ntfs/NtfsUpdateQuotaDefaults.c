/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C01AF28C
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C003F55C (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C02028DC (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01AD58C (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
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
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
  v10 = 1;
  v21 = 4;
  v22 = &v10;
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  Record = NtOfsFindRecord(a1, v6, (__int64)&v21, (__int64)v15, (__int64)v19, (__int64)v24);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 2757996LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2757996LL);
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_180862265_62123804_FeatureDescriptorDetails)
    && (unsigned int)Size > 0x30 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 2758003LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2758003LL);
  }
  memmove(v25, Src, (unsigned int)Size);
  v28 = *(_QWORD *)(a3 + 24);
  v29 = *(_QWORD *)(a3 + 32);
  v27 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4464) &= ~0x20u;
      *(_DWORD *)(a2 + 4464) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_17;
      *(_DWORD *)(a2 + 4464) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8684));
  }
  else
  {
    *(_DWORD *)(a2 + 4464) &= 0xFFFFFF8F;
  }
LABEL_17:
  v7 = *(_DWORD *)(a2 + 4464);
  if ( (v7 & 0x10) == 0 )
    *(_DWORD *)(a2 + 4464) = v7 | 0x200;
  *(_DWORD *)(a2 + 4464) &= 0xFFFFFE7F;
  if ( (*(_DWORD *)(a3 + 40) & 0x10) != 0 )
    *(_DWORD *)(a2 + 4464) |= 0x80u;
  if ( (*(_DWORD *)(a3 + 40) & 0x20) != 0 )
    *(_DWORD *)(a2 + 4464) |= 0x100u;
  *(_DWORD *)(a2 + 4460) |= 0x1000u;
  v26 = *(_DWORD *)(a2 + 4464);
  v16 = &v10;
  Src = v25;
  NtOfsUpdateRecord((int)a1, v6, v9, (__int64)v24, (__int64)v19);
  *(_DWORD *)(a2 + 4460) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
  v8 = *(_DWORD *)(a2 + 4464);
  if ( (v8 & 0x40) != 0 && (v8 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
