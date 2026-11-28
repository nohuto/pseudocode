/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C01CC490
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C00501C4 (NtfsLogEvent.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01CA628 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01CCEE8 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01CD8E0 (NtfsVerifyOwnerIndex.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r15d
  int v4; // edx
  int v5; // ebx
  int v6; // r12d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  signed __int32 v9; // eax
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // eax
  unsigned __int32 v13; // [rsp+34h] [rbp-44h]
  int v14; // [rsp+34h] [rbp-44h]
  int v15; // [rsp+34h] [rbp-44h]
  unsigned __int32 v16; // [rsp+34h] [rbp-44h]
  unsigned int v17; // [rsp+38h] [rbp-40h]
  int v18; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v17 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2756401LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756401LL);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2756413LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756413LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  v3 = 0;
  v13 = 0;
  v4 = *(_DWORD *)(v2 + 4512);
  if ( (v4 & 0x40) != 0 )
  {
    v6 = *(_DWORD *)(v2 + 4508) & 0x700;
    if ( v6 == 256 )
    {
      v7 = *(_DWORD *)(v2 + 4508) & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4508) = v7;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4508) = v7 | 0x500;
        v6 = 1280;
        *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4520);
      }
      else
      {
        *(_DWORD *)(v2 + 4508) = v7 | 0x1200;
        v8 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4512) = v8;
        *(_DWORD *)(v2 + 4512) = v8 | 0x200;
        v6 = 512;
      }
      v18 = v6;
      *(_QWORD *)(v2 + 4688) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v18 = *(_DWORD *)(v2 + 4508) & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2756428LL);
    v3 = -1073741811;
    v13 = -1073741811;
    v6 = v18;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
  if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 2756506LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2756506LL);
  }
  switch ( v6 )
  {
    case 512:
      v9 = NtfsIterateMft(a1, v2, (_DWORD *)(v2 + 4688));
      if ( v9 == -1073741807 )
        v9 = 0;
      v14 = v9;
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v9, 2756534LL);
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v15, 2756611LL);
          NtfsRaiseStatusInternal(a1, v15, 0, 0, 2756611LL);
        }
        ++v17;
LABEL_42:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
        *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4508) |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
        *(_DWORD *)(v2 + 4688) = 256;
LABEL_43:
        NtfsClearAndVerifyQuotaIndex(a1, v2);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
        *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4508) |= 0x400u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4508) |= 0x1500u;
      v10 = *(_DWORD *)(v2 + 4512);
      if ( (v10 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4512) = v10 | 0x10;
        v5 = 0;
        v16 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2756639LL);
        v16 = -1073741811;
        v6 = v18;
      }
      *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4520);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
      if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v16, 2756661LL);
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 2756661LL);
      }
      *(_QWORD *)(v2 + 4688) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
LABEL_75:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      *(_DWORD *)(v2 + 4508) |= 0x1000u;
      *(_DWORD *)(v2 + 4512) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      goto LABEL_78;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2756800LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2756801LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756801LL);
  }
  v3 = NtfsIterateMft(a1, v2, (_DWORD *)(v2 + 4688));
  if ( v3 == -1073741807 )
    v3 = 0;
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v3, 2756695LL);
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 2756695LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  *(_DWORD *)(v2 + 4508) |= 0x1000u;
  v11 = *(_DWORD *)(v2 + 4512);
  if ( (v11 & 0x800) != 0 )
  {
    v12 = *(_DWORD *)(v2 + 4508) & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4508) = v12;
    *(_DWORD *)(v2 + 4508) = v12 | 0x600;
    v6 = 1536;
    *(_DWORD *)(v2 + 4688) = 256;
  }
  *(_DWORD *)(v2 + 4512) = v11 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( (*(_DWORD *)(v2 + 4508) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( v6 == 1536 )
    goto LABEL_75;
LABEL_78:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
