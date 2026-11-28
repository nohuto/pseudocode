/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C01DFF50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DE0DC (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01E09C0 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01E13C0 (NtfsVerifyOwnerIndex.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rdi
  struct _FAST_MUTEX *v3; // r13
  int v4; // r15d
  int v5; // edx
  int v6; // ebx
  int v7; // r12d
  unsigned int v8; // ecx
  unsigned int v9; // edx
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  struct _FAST_MUTEX *v14; // rbx
  unsigned int v15; // [rsp+34h] [rbp-44h]
  int v16; // [rsp+34h] [rbp-44h]
  int v17; // [rsp+34h] [rbp-44h]
  unsigned int v18; // [rsp+34h] [rbp-44h]
  unsigned int v19; // [rsp+38h] [rbp-40h]
  int v20; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v19 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2756401LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756401LL);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2756413LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756413LL);
  }
  v3 = (struct _FAST_MUTEX *)(v2 + 4632);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  v4 = 0;
  v15 = 0;
  v5 = *(_DWORD *)(v2 + 4512);
  if ( (v5 & 0x40) != 0 )
  {
    v7 = *(_DWORD *)(v2 + 4508) & 0x700;
    if ( v7 == 256 )
    {
      v8 = *(_DWORD *)(v2 + 4508) & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4508) = v8;
      if ( (v5 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4508) = v8 | 0x500;
        v7 = 1280;
        *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4520);
      }
      else
      {
        *(_DWORD *)(v2 + 4508) = v8 | 0x1200;
        v9 = v5 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4512) = v9;
        *(_DWORD *)(v2 + 4512) = v9 | 0x200;
        v7 = 512;
      }
      v20 = v7;
      *(_QWORD *)(v2 + 4688) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v20 = *(_DWORD *)(v2 + 4508) & 0x700;
    }
    v6 = -1073741811;
  }
  else
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756428LL);
    v4 = -1073741811;
    v15 = -1073741811;
    v7 = v20;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
  if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v4 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v15, 2756506LL);
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2756506LL);
  }
  switch ( v7 )
  {
    case 512:
      v10 = NtfsIterateMft(
              a1,
              v2,
              (_QWORD *)(v2 + 4688),
              0LL,
              (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v10 == -1073741807 )
        v10 = 0;
      v16 = v10;
      if ( v10 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 2756534LL);
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 2756534LL);
      }
      goto LABEL_42;
    case 768:
      goto LABEL_43;
    case 1024:
      while ( 1 )
      {
        v17 = NtfsVerifyOwnerIndex(a1);
        if ( v17 >= 0 )
          break;
        if ( v19 >= 2 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 2756611LL);
          NtfsRaiseStatusInternal(a1, v17, 0, 0, 2756611LL);
        }
        ++v19;
LABEL_42:
        KeAcquireGuardedMutex(v3);
        *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4508) |= 0x300u;
        KeReleaseGuardedMutex(v3);
        *(_DWORD *)(v2 + 4688) = 256;
LABEL_43:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex(v3);
        *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4508) |= 0x400u;
        KeReleaseGuardedMutex(v3);
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex(v3);
      *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4508) |= 0x1500u;
      v11 = *(_DWORD *)(v2 + 4512);
      if ( (v11 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4512) = v11 | 0x10;
        v6 = 0;
        v18 = 0;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756639LL);
        v18 = -1073741811;
        v7 = v20;
      }
      *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4520);
      KeReleaseGuardedMutex(v3);
      ExReleaseResourceLite((PERESOURCE)(v2 + 2232));
      if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v6 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v18, 2756661LL);
        NtfsRaiseStatusInternal(a1, v18, 0, 0, 2756661LL);
      }
      *(_QWORD *)(v2 + 4688) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
      v14 = (struct _FAST_MUTEX *)(v2 + 4632);
LABEL_77:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex(v14);
      *(_DWORD *)(v2 + 4508) |= 0x1000u;
      *(_DWORD *)(v2 + 4512) &= ~0x800u;
      KeReleaseGuardedMutex(v14);
      if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex(v14);
      *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex(v14);
      goto LABEL_80;
    default:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756800LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2756801LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756801LL);
  }
  v4 = NtfsIterateMft(
         a1,
         v2,
         (_QWORD *)(v2 + 4688),
         0LL,
         (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsRepairPerFileQuota,
         0LL);
  if ( v4 == -1073741807 )
    v4 = 0;
  if ( v4 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v4, 2756695LL);
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 2756695LL);
  }
  KeAcquireGuardedMutex(v3);
  *(_DWORD *)(v2 + 4508) |= 0x1000u;
  v12 = *(_DWORD *)(v2 + 4512);
  if ( (v12 & 0x800) != 0 )
  {
    v13 = *(_DWORD *)(v2 + 4508) & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4508) = v13;
    *(_DWORD *)(v2 + 4508) = v13 | 0x600;
    v7 = 1536;
    *(_DWORD *)(v2 + 4688) = 256;
  }
  *(_DWORD *)(v2 + 4512) = v12 & 0xFFFFF9FF;
  v14 = (struct _FAST_MUTEX *)(v2 + 4632);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( (*(_DWORD *)(v2 + 4508) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( v7 == 1536 )
    goto LABEL_77;
LABEL_80:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v4);
}
