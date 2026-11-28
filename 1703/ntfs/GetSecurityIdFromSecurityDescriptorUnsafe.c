/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00E9380 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsQueryLength @ 0x1C011B400 (NtOfsQueryLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  unsigned int *v6; // r14
  __int64 v7; // rdx
  __int64 Length; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r8
  int v16; // [rsp+38h] [rbp-70h] BYREF
  __int64 v17; // [rsp+40h] [rbp-68h]
  int v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-58h]
  int v20; // [rsp+58h] [rbp-50h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h]
  int v22; // [rsp+68h] [rbp-40h]
  __int64 v23; // [rsp+70h] [rbp-38h]

  ++*(_DWORD *)a2;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 728LL));
  NtfsAcquireSharedFcb(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
    0);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4504LL);
  NtOfsLookupSecurityDescriptorInIndex(a1);
  v6 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2036696LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2036696LL);
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 104) + 168LL), v5);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), 0);
    if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4504LL) || (NtOfsLookupSecurityDescriptorInIndex(a1), !*v6) )
    {
      *v6 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4504LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
      v9 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v10 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v10;
      v11 = *(unsigned int *)(a2 + 24);
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v11 + 15) & 0xFFFFFFF0) + 20 )
      {
        v10 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        *(_QWORD *)(a2 + 16) = v10 + 0x80000;
        LODWORD(v10) = v10 + 0x40000;
      }
      NtOfsSetLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v11 + 0x40000 + *(_QWORD *)(a2 + 16));
      v12 = v10 - v9;
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v9 + 0x40000, v12, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v9, v12, 0LL);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
        *(_QWORD *)(a2 + 16),
        *(_DWORD *)(a2 + 24),
        (__int64 *)(a2 + 8));
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(_DWORD *)(a2 + 24),
        (__int64 *)(a2 + 8));
      v16 = 4;
      v17 = a2 + 12;
      v18 = 20;
      v19 = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 112LL), v13, (int)&v16);
      v20 = 8;
      v21 = a2 + 8;
      v22 = 20;
      v23 = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL), v14, (int)&v20);
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL), v5);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 728LL));
  --*(_DWORD *)a2;
  return *v6;
}
