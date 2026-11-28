/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C01B1990
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C004C600 (NtfsLogEvent.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AFB8C (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01B23DC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rdi
  NTSTATUS v3; // r15d
  int v4; // edx
  int v5; // ebx
  int v6; // r12d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  NTSTATUS v9; // eax
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // eax
  NTSTATUS v13; // [rsp+34h] [rbp-44h]
  int v14; // [rsp+34h] [rbp-44h]
  NTSTATUS v15; // [rsp+34h] [rbp-44h]
  NTSTATUS v16; // [rsp+34h] [rbp-44h]
  unsigned int v17; // [rsp+38h] [rbp-40h]
  int v18; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v17 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2756401);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756401LL);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2756413);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756413LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
  v3 = 0;
  v13 = 0;
  v4 = *(_DWORD *)(v2 + 4456);
  if ( (v4 & 0x40) != 0 )
  {
    v6 = *(_DWORD *)(v2 + 4452) & 0x700;
    if ( v6 == 256 )
    {
      v7 = *(_DWORD *)(v2 + 4452) & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4452) = v7;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4452) = v7 | 0x500;
        v6 = 1280;
        *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4464);
      }
      else
      {
        *(_DWORD *)(v2 + 4452) = v7 | 0x1200;
        v8 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4456) = v8;
        *(_DWORD *)(v2 + 4456) = v8 | 0x200;
        v6 = 512;
      }
      v18 = v6;
      *(_QWORD *)(v2 + 4632) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v18 = *(_DWORD *)(v2 + 4452) & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2756428);
    v3 = -1073741811;
    v13 = -1073741811;
    v6 = v18;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
  ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
  if ( (*(_DWORD *)(v2 + 4452) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 2756506);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2756506LL);
  }
  switch ( v6 )
  {
    case 512:
      v9 = NtfsIterateMft(
             a1,
             v2,
             (_DWORD *)(v2 + 4632),
             0LL,
             (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsClearPerFileQuota,
             0LL);
      if ( v9 == -1073741807 )
        v9 = 0;
      v14 = v9;
      if ( v9 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v9, 2756534);
        NtfsRaiseStatusInternal(a1, v14, 0, 0, 2756534LL);
      }
      goto LABEL_42;
    case 768:
      goto LABEL_43;
    case 1024:
      while ( 1 )
      {
        v15 = NtfsVerifyOwnerIndex(a1);
        if ( v15 >= 0 )
          break;
        if ( v17 >= 2 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v15, 2756611);
          NtfsRaiseStatusInternal(a1, v15, 0, 0, 2756611LL);
        }
        ++v17;
LABEL_42:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
        *(_DWORD *)(v2 + 4452) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4452) |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
        *(_DWORD *)(v2 + 4632) = 256;
LABEL_43:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
        *(_DWORD *)(v2 + 4452) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4452) |= 0x400u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
      *(_DWORD *)(v2 + 4452) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4452) |= 0x1500u;
      v10 = *(_DWORD *)(v2 + 4456);
      if ( (v10 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4456) = v10 | 0x10;
        v5 = 0;
        v16 = 0;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2756639);
        v16 = -1073741811;
        v6 = v18;
      }
      *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4464);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
      ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
      if ( (*(_DWORD *)(v2 + 4452) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v16, 2756661);
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 2756661LL);
      }
      *(_QWORD *)(v2 + 4632) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
LABEL_75:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
      *(_DWORD *)(v2 + 4452) |= 0x1000u;
      *(_DWORD *)(v2 + 4456) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
      if ( (*(_DWORD *)(v2 + 4452) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
      *(_DWORD *)(v2 + 4452) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
      goto LABEL_78;
    default:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2756800);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2756801);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756801LL);
  }
  v3 = NtfsIterateMft(
         a1,
         v2,
         (_DWORD *)(v2 + 4632),
         0LL,
         (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsRepairPerFileQuota,
         0LL);
  if ( v3 == -1073741807 )
    v3 = 0;
  if ( v3 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v3, 2756695);
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 2756695LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
  *(_DWORD *)(v2 + 4452) |= 0x1000u;
  v11 = *(_DWORD *)(v2 + 4456);
  if ( (v11 & 0x800) != 0 )
  {
    v12 = *(_DWORD *)(v2 + 4452) & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4452) = v12;
    *(_DWORD *)(v2 + 4452) = v12 | 0x600;
    v6 = 1536;
    *(_DWORD *)(v2 + 4632) = 256;
  }
  *(_DWORD *)(v2 + 4456) = v11 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
  if ( (*(_DWORD *)(v2 + 4452) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
  if ( (*(_DWORD *)(v2 + 4452) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4452) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4576));
  if ( v6 == 1536 )
    goto LABEL_75;
LABEL_78:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
