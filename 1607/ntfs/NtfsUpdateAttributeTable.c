/*
 * XREFs of NtfsUpdateAttributeTable @ 0x1C01A3F18
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpdateAttributeTable(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rcx
  _OWORD *PoolWithTag; // rbx
  _OWORD *v10; // rcx
  const wchar_t *v11; // rax
  __int64 v12; // rdx
  SIZE_T v14; // [rsp+28h] [rbp-C0h]
  size_t v15; // [rsp+40h] [rbp-A8h]
  __int64 v16[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a2 + 80;
  NtfsOpenSystemFile(a1, (__int64 *)(a2 + 80), a2, 4LL, 0LL, 128, 0);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 168LL);
  memset(v16, 0, 0x58uLL);
  LODWORD(v15) = 0;
  if ( !NtfsLookupInFileRecord((__int64)a1, v5, (_DWORD *)(v5 + 8), 0x80u, 0LL, 0LL, 0, 0LL, v15, (__int64)v16) )
  {
    v7 = -1073741774;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 1186018LL);
    goto LABEL_9;
  }
  NtfsDeleteAttributeRecord((__int64)a1, v5, 5, (int **)v16);
  NtfsCleanupAttributeContext(v8, v16);
  memset(v16, 0, 0x58uLL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v4 + 184LL), 0xFFFFFDDF);
  if ( *(_BYTE *)(a2 + 794) > 3u )
  {
    LODWORD(v14) = 2720;
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      v5,
      0x80u,
      0LL,
      (char *)L"$STANDARD_INFORMATION",
      v14,
      0,
      0LL,
      1,
      (PVOID *)v16);
    v7 = 0;
LABEL_9:
    PoolWithTag = 0LL;
    goto LABEL_10;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xAA0uLL, 0x6646744Eu);
  v10 = PoolWithTag;
  v11 = L"$STANDARD_INFORMATION";
  v12 = 21LL;
  do
  {
    *v10 = *(_OWORD *)v11;
    v10[1] = *((_OWORD *)v11 + 1);
    v10[2] = *((_OWORD *)v11 + 2);
    v10[3] = *((_OWORD *)v11 + 3);
    v10[4] = *((_OWORD *)v11 + 4);
    v10[5] = *((_OWORD *)v11 + 5);
    v10[6] = *((_OWORD *)v11 + 6);
    v10 += 8;
    *(v10 - 1) = *((_OWORD *)v11 + 7);
    v11 += 64;
    --v12;
  }
  while ( v12 );
  *v10 = *(_OWORD *)v11;
  v10[1] = *((_OWORD *)v11 + 1);
  memmove(PoolWithTag + 140, PoolWithTag + 150, 0x140uLL);
  *((_DWORD *)PoolWithTag + 555) &= ~0x80u;
  *((_QWORD *)PoolWithTag + 139) = 12LL;
  *((_QWORD *)PoolWithTag + 19) = 72LL;
  LODWORD(v14) = 2560;
  NtfsCreateAttributeWithValue((__int64)a1, v5, 0x80u, 0LL, (char *)PoolWithTag, v14, 0, 0LL, 1, (PVOID *)v16);
  v7 = 0;
LABEL_10:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v6, v16);
  return v7;
}
