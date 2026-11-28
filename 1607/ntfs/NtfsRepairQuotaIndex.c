/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C01AE0C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C004FB24 (NtfsLogEvent.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AC04C (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01AEB60 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01AF5F8 (NtfsVerifyOwnerIndex.c)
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2756533LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756533LL);
  }
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2756545LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756545LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
  v3 = 0;
  v13 = 0;
  v4 = *(_DWORD *)(v2 + 4464);
  if ( (v4 & 0x40) != 0 )
  {
    v6 = *(_DWORD *)(v2 + 4460) & 0x700;
    if ( v6 == 256 )
    {
      v7 = *(_DWORD *)(v2 + 4460) & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4460) = v7;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4460) = v7 | 0x500;
        v6 = 1280;
        *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4472);
      }
      else
      {
        *(_DWORD *)(v2 + 4460) = v7 | 0x1200;
        v8 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4464) = v8;
        *(_DWORD *)(v2 + 4464) = v8 | 0x200;
        v6 = 512;
      }
      v18 = v6;
      *(_QWORD *)(v2 + 4640) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v18 = *(_DWORD *)(v2 + 4460) & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2756560LL);
    v3 = -1073741811;
    v13 = -1073741811;
    v6 = v18;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
  ExReleaseResourceLite((PERESOURCE)(v2 + 2184));
  if ( (*(_DWORD *)(v2 + 4460) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 2756638LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2756638LL);
  }
  switch ( v6 )
  {
    case 512:
      v9 = NtfsIterateMft(
             a1,
             v2,
             (_DWORD *)(v2 + 4640),
             0LL,
             (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsClearPerFileQuota,
             0LL);
      if ( v9 == -1073741807 )
        v9 = 0;
      v14 = v9;
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v9, 2756666LL);
        NtfsRaiseStatusInternal(a1, v14, 0, 0, 2756666LL);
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
            NtfsStatusTraceAndDebugInternal(a1, v15, 2756743LL);
          NtfsRaiseStatusInternal(a1, v15, 0, 0, 2756743LL);
        }
        ++v17;
LABEL_42:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
        *(_DWORD *)(v2 + 4460) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4460) |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
        *(_DWORD *)(v2 + 4640) = 256;
LABEL_43:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
        *(_DWORD *)(v2 + 4460) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4460) |= 0x400u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
      }
      NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
      *(_DWORD *)(v2 + 4460) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4460) |= 0x1500u;
      v10 = *(_DWORD *)(v2 + 4464);
      if ( (v10 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4464) = v10 | 0x10;
        v5 = 0;
        v16 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2756771LL);
        v16 = -1073741811;
        v6 = v18;
      }
      *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4472);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
      ExReleaseResourceLite((PERESOURCE)(v2 + 2184));
      if ( (*(_DWORD *)(v2 + 4460) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v16, 2756793LL);
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 2756793LL);
      }
      *(_QWORD *)(v2 + 4640) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
LABEL_75:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
      *(_DWORD *)(v2 + 4460) |= 0x1000u;
      *(_DWORD *)(v2 + 4464) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
      if ( (*(_DWORD *)(v2 + 4460) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
      *(_DWORD *)(v2 + 4460) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
      goto LABEL_78;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2756932LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2756933LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756933LL);
  }
  v3 = NtfsIterateMft(
         a1,
         v2,
         (_DWORD *)(v2 + 4640),
         0LL,
         (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsRepairPerFileQuota,
         0LL);
  if ( v3 == -1073741807 )
    v3 = 0;
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v3, 2756827LL);
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 2756827LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
  *(_DWORD *)(v2 + 4460) |= 0x1000u;
  v11 = *(_DWORD *)(v2 + 4464);
  if ( (v11 & 0x800) != 0 )
  {
    v12 = *(_DWORD *)(v2 + 4460) & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4460) = v12;
    *(_DWORD *)(v2 + 4460) = v12 | 0x600;
    v6 = 1536;
    *(_DWORD *)(v2 + 4640) = 256;
  }
  *(_DWORD *)(v2 + 4464) = v11 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
  if ( (*(_DWORD *)(v2 + 4460) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
  if ( (*(_DWORD *)(v2 + 4460) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4460) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4584));
  if ( v6 == 1536 )
    goto LABEL_75;
LABEL_78:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
