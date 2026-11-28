/*
 * XREFs of NtfsUpdateAttributeTable @ 0x1C015C1B4
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpdateAttributeTable(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  _OWORD *PoolWithTag; // rbx
  _OWORD *v9; // rcx
  const char *v10; // rax
  __int64 v11; // rdx
  unsigned int v12; // edi
  size_t v14; // [rsp+28h] [rbp-C0h]
  size_t v15; // [rsp+40h] [rbp-A8h]
  PVOID v16[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a2 + 80;
  NtfsOpenSystemFile(a1, (__int64 *)(a2 + 80), a2, 4, 0LL, 128, 0);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 168LL);
  memset(v16, 0, 0x58uLL);
  LODWORD(v15) = 0;
  if ( !NtfsLookupInFileRecord(a1, v5, (_DWORD *)(v5 + 8), 128, 0LL, 0LL, 0, 0LL, v15, (__int64)v16) )
  {
    v12 = -1073741774;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 1185968LL);
    goto LABEL_9;
  }
  NtfsDeleteAttributeRecord(a1, v5, 5, v16);
  NtfsCleanupAttributeContext(v7, v16);
  memset(v16, 0, 0x58uLL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v4 + 184LL), 0xFFFFFDDF);
  if ( *(_BYTE *)(a2 + 842) > 3u )
  {
    LODWORD(v14) = 2720;
    NtfsCreateAttributeWithValue(a1, v5, 0x80u, 0LL, (char *)L"$STANDARD_INFORMATION", v14, 0, 0LL, 1, v16);
    v12 = 0;
LABEL_9:
    PoolWithTag = 0LL;
    goto LABEL_10;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xAA0uLL, 0x6646744Eu);
  v9 = PoolWithTag;
  v10 = L"$STANDARD_INFORMATION";
  v11 = 21LL;
  do
  {
    *v9 = *(_OWORD *)v10;
    v9[1] = *((_OWORD *)v10 + 1);
    v9[2] = *((_OWORD *)v10 + 2);
    v9[3] = *((_OWORD *)v10 + 3);
    v9[4] = *((_OWORD *)v10 + 4);
    v9[5] = *((_OWORD *)v10 + 5);
    v9[6] = *((_OWORD *)v10 + 6);
    v9 += 8;
    *(v9 - 1) = *((_OWORD *)v10 + 7);
    v10 += 128;
    --v11;
  }
  while ( v11 );
  *v9 = *(_OWORD *)v10;
  v9[1] = *((_OWORD *)v10 + 1);
  memmove(PoolWithTag + 140, PoolWithTag + 150, 0x140uLL);
  *((_DWORD *)PoolWithTag + 555) &= ~0x80u;
  *((_QWORD *)PoolWithTag + 139) = 12LL;
  *((_QWORD *)PoolWithTag + 19) = 72LL;
  LODWORD(v14) = 2560;
  NtfsCreateAttributeWithValue(a1, v5, 0x80u, 0LL, (char *)PoolWithTag, v14, 0, 0LL, 1, v16);
  v12 = 0;
LABEL_10:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v6, v16);
  return v12;
}
