/*
 * XREFs of NtfsUpdateAttributeTable @ 0x1C0148C60
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsOpenSystemFile @ 0x1C010DDB4 (NtfsOpenSystemFile.c)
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
  int *v15[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a2 + 80;
  NtfsOpenSystemFile(a1, (__int64 *)(a2 + 80), a2, 4, 0LL, 128, 0);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 168LL);
  memset(v15, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, v5, (_DWORD *)(v5 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
  {
    v12 = -1073741774;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 1185567);
    goto LABEL_9;
  }
  NtfsDeleteAttributeRecord(a1, v5, 5, v15);
  NtfsCleanupAttributeContext(v7, v15);
  memset(v15, 0, 0x58uLL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v4 + 184LL), 0xFFFFFDDF);
  if ( *(_BYTE *)(a2 + 786) > 3u )
  {
    LODWORD(v14) = 2720;
    NtfsCreateAttributeWithValue(a1, v5, 128, 0LL, (char *)L"$STANDARD_INFORMATION", v14, 0, 0LL, 1, (__int64 *)v15);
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
  NtfsCreateAttributeWithValue(a1, v5, 128, 0LL, (char *)PoolWithTag, v14, 0, 0LL, 1, (__int64 *)v15);
  v12 = 0;
LABEL_10:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v6, v15);
  return v12;
}
