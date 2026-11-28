/*
 * XREFs of NtfsInitializeDeleteDirectory @ 0x1C0120224
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeDeleteDirectory(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdi
  void *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  signed __int64 v8; // r9
  size_t v9; // [rsp+40h] [rbp-98h]
  __int64 v10[17]; // [rsp+50h] [rbp-88h] BYREF
  char v11; // [rsp+F0h] [rbp+18h] BYREF
  PVOID v12; // [rsp+F8h] [rbp+20h] BYREF

  v12 = 0LL;
  v4 = (__int64 *)(a2 + 192);
  *(_QWORD *)(a2 + 192) = 0LL;
  memset(v10, 0, 0x58uLL);
  v5 = (void *)NtfsInitializeFileInDirectory(a1, 1, 0, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v7 = (__int64)v5;
  v12 = v5;
  if ( v5 )
  {
    NtfsInitializeDirectory(a1, (__int64)v5, 0LL, 0, v4);
    LODWORD(v9) = 0;
    if ( NtfsLookupInFileRecord(a1, v7, (_DWORD *)(v7 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, v9, (__int64)v10) )
    {
      NtfsUpdateScbFromAttribute(a1, *v4, v10[0], v8);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v4 + 264), (struct _CC_FILE_SIZES *)(*v4 + 24));
    }
  }
  NtfsCleanupAttributeContext(v6, v10);
  if ( !*v4 )
  {
    if ( v7 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
      NtfsDeleteFcb(a1, &v12, &v11);
    }
  }
}
