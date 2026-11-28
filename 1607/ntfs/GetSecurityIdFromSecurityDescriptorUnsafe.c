/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C010C6DC (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsQueryLength @ 0x1C010CF5C (NtOfsQueryLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r8
  int v15; // [rsp+38h] [rbp-70h] BYREF
  __int64 v16; // [rsp+40h] [rbp-68h]
  int v17; // [rsp+48h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-58h]
  int v19; // [rsp+58h] [rbp-50h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h]
  int v21; // [rsp+68h] [rbp-40h]
  __int64 v22; // [rsp+70h] [rbp-38h]

  ++*(_DWORD *)a2;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1[8] + 680LL));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[8] + 104LL) + 168LL), *(_QWORD *)(a1[8] + 104LL), 0);
  v4 = *(_DWORD *)(a1[8] + 4456LL);
  NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = a1[8];
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 2037440LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2037440LL);
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 168LL));
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a1[8] + 104LL), 0);
    if ( v4 == *(_DWORD *)(a1[8] + 4456LL) || (NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(a1[8] + 4456LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(a1[8] + 104LL));
      v8 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      v10 = *(unsigned int *)(a2 + 24);
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v10 + 15) & 0xFFFFFFF0) + 20 )
      {
        v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        *(_QWORD *)(a2 + 16) = v9 + 0x80000;
        LODWORD(v9) = v9 + 0x40000;
      }
      NtOfsSetLength((__int64)a1, *(_QWORD *)(a1[8] + 104LL), v10 + 0x40000 + *(_QWORD *)(a2 + 16));
      v11 = v9 - v8;
      NtOfsPutData((__int64)a1, *(_QWORD *)(a1[8] + 104LL), v8 + 0x40000, v11, 0LL);
      NtOfsPutData((__int64)a1, *(_QWORD *)(a1[8] + 104LL), v8, v11, 0LL);
      NtOfsPutData(
        (__int64)a1,
        *(_QWORD *)(a1[8] + 104LL),
        *(_QWORD *)(a2 + 16),
        *(_DWORD *)(a2 + 24),
        (char *)(a2 + 8));
      NtOfsPutData(
        (__int64)a1,
        *(_QWORD *)(a1[8] + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(_DWORD *)(a2 + 24),
        (char *)(a2 + 8));
      v15 = 4;
      v16 = a2 + 12;
      v17 = 20;
      v18 = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(a1[8] + 112LL), v12, (__int64)&v15);
      v19 = 8;
      v20 = a2 + 8;
      v21 = 20;
      v22 = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(a1[8] + 120LL), v13, (__int64)&v19);
    }
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[8] + 104LL) + 168LL));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1[8] + 680LL));
  --*(_DWORD *)a2;
  return *v5;
}
