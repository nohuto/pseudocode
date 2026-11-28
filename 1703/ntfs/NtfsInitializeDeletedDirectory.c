/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C011EFC8
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(_QWORD *a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // rbx
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // ebx
  size_t v13; // [rsp+28h] [rbp-D0h]
  int v14[2]; // [rsp+40h] [rbp-B8h]
  PVOID v15; // [rsp+50h] [rbp-A8h] BYREF
  PVOID v16[19]; // [rsp+60h] [rbp-98h] BYREF
  char v17; // [rsp+118h] [rbp+20h] BYREF

  v15 = 0LL;
  memset(v16, 0, 0x58uLL);
  v4 = (void *)NtfsInitializeFileInDirectory((int)a1, 1, 0, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v6 = (__int64)v4;
  v15 = v4;
  if ( v4 )
  {
    v7 = (__int64 *)(a2 + 192);
    NtfsInitializeDirectory((__int64)a1, (__int64)v4, (const void **)&stru_1C0056460, 0, (__int64 *)(a2 + 192));
    v14[0] = 0;
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           v6,
           (_DWORD *)(v6 + 8),
           160,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           *(size_t *)v14,
           (__int64)v16) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v7, (__int64)v16[0], v8);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v9 = *(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000);
        v10 = *(_QWORD *)(*v7 + 24);
        if ( v10 < v9 )
          NtfsAddAllocation(
            (__int64)a1,
            0LL,
            *v7,
            v10 >> *(_BYTE *)(a2 + 480),
            (v9 - v10) >> *(_BYTE *)(a2 + 480),
            0,
            0LL);
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v11 = *v7;
      v12 = ((*(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000))
           / (__int64)*(unsigned int *)(*v7 + 672)
           + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        a1,
        v11,
        160,
        (__int64)&NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000),
        0LL);
      LODWORD(v13) = v12;
      NtfsCreateAttributeWithValue(
        (__int64)a1,
        v6,
        0xB0u,
        (UNICODE_STRING *)&NtfsFileNameIndex,
        0LL,
        v13,
        0,
        0LL,
        1,
        v16);
    }
  }
  NtfsCleanupAttributeContext(v5, v16);
  if ( !*(_QWORD *)(a2 + 192) && v6 && *(_QWORD *)(v6 + 56) == v6 + 56 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
    NtfsDeleteFcb((__int64)a1, &v15, (__int64)&v17);
  }
}
