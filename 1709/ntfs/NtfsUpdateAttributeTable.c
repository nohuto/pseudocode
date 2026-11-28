/*
 * XREFs of NtfsUpdateAttributeTable @ 0x1C016BCB0
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpdateAttributeTable(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rcx
  _OWORD *PoolWithTag; // rax
  _OWORD *v8; // rbx
  const wchar_t *v9; // r9
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v13[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a2 + 80;
  NtfsOpenSystemFile(a1, (__int64 *)(a2 + 80), a2, 4, 0LL, 128, 0);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 168LL);
  memset(v13, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, v5, (_DWORD *)(v5 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
  {
    v11 = -1073741774;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1186038LL);
    goto LABEL_9;
  }
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v4 + 184LL), 0xFFFFFDDF);
  if ( *(_BYTE *)(a2 + 842) > 3u )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      (__int64)a1,
      v5,
      0,
      (char *)L"$STANDARD_INFORMATION",
      0xAA0u,
      1u,
      1,
      0,
      0,
      v13);
    v11 = 0;
LABEL_9:
    v8 = 0LL;
    goto LABEL_10;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xAA0uLL, 0x6646744Eu);
  v8 = PoolWithTag;
  v9 = L"$STANDARD_INFORMATION";
  v10 = 21LL;
  do
  {
    *PoolWithTag = *(_OWORD *)v9;
    PoolWithTag[1] = *((_OWORD *)v9 + 1);
    PoolWithTag[2] = *((_OWORD *)v9 + 2);
    PoolWithTag[3] = *((_OWORD *)v9 + 3);
    PoolWithTag[4] = *((_OWORD *)v9 + 4);
    PoolWithTag[5] = *((_OWORD *)v9 + 5);
    PoolWithTag[6] = *((_OWORD *)v9 + 6);
    PoolWithTag += 8;
    *(PoolWithTag - 1) = *((_OWORD *)v9 + 7);
    v9 += 64;
    --v10;
  }
  while ( v10 );
  *PoolWithTag = *(_OWORD *)v9;
  PoolWithTag[1] = *((_OWORD *)v9 + 1);
  memmove(v8 + 140, v8 + 150, 0x140uLL);
  *((_DWORD *)v8 + 555) &= ~0x80u;
  *((_QWORD *)v8 + 139) = 12LL;
  *((_QWORD *)v8 + 19) = 72LL;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_((__int64)a1, v5, 0, (char *)v8, 0xA00u, 1u, 1, 0, 0, v13);
  v11 = 0;
LABEL_10:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  NtfsCleanupAttributeContext(v6, v13);
  return v11;
}
