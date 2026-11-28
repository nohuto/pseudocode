/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C0122A58
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsAllocateAttribute @ 0x1C00FAE98 (NtfsAllocateAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // rbx
  int v8; // r9d
  __int64 v9; // r10
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned int *v13[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v14; // [rsp+108h] [rbp+20h] BYREF

  v14 = 0LL;
  memset(v13, 0, 0x58uLL);
  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         NtfsDeletedName,
         1u,
         0,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v6 = v4;
  v14 = v4;
  if ( v4 )
  {
    v7 = (__int64 *)(a2 + 192);
    NtfsInitializeDirectory((__int64)a1, v4, (const void **)&stru_1C005A450, 0, (__int64 *)(a2 + 192));
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           v6,
           (_DWORD *)(v6 + 8),
           160,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v13) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v7, (__int64)v13[0], v8);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v11 = *(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000);
        v12 = *(_QWORD *)(*v7 + 24);
        if ( v12 < v11 )
          NtfsAddAllocation(
            (__int64)a1,
            0LL,
            *v7,
            v12 >> *(_BYTE *)(a2 + 480),
            (v11 - v12) >> *(_BYTE *)(a2 + 480),
            0,
            0LL);
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v9 = *v7;
      v10 = (((*(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000))
            / (__int64)*(unsigned int *)(*v7 + 680)
            + 7)
           / 8
           + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        a1,
        v9,
        160,
        (__int64)&NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000),
        0LL);
      NtfsCreateAttributeWithValue((__int64)a1, v6, 0xB0u, &NtfsFileNameIndex, 0LL, v10, 0, 0LL, 1, v13);
    }
  }
  NtfsCleanupAttributeContext(v5, v13);
  if ( !*(_QWORD *)(a2 + 192) && v6 && *(_QWORD *)(v6 + 56) == v6 + 56 )
    NtfsDeleteFcb((__int64)a1, &v14, 0LL);
}
