/*
 * XREFs of NtfsCreateDefaultTier @ 0x1C0132318
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C01328A0 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsInitializeCachedRuns @ 0x1C01321C4 (NtfsInitializeCachedRuns.c)
 *     NtfsCleanupTieringInfo @ 0x1C0133994 (NtfsCleanupTieringInfo.c)
 */

_QWORD *__fastcall NtfsCreateDefaultTier(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *PoolWithTag; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *result; // rax
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v9[1] = v9;
  v9[0] = v9;
  v10[1] = v10;
  v10[0] = v10;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x90uLL, 0x4246744Eu);
  memset(PoolWithTag, 0, 0x90uLL);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x4246744Eu);
  *((_DWORD *)PoolWithTag + 14) = 1;
  *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)L"\b\n";
  PoolWithTag[9] = PoolWithTag + 8;
  PoolWithTag[8] = PoolWithTag + 8;
  v4[2] = 0LL;
  v5 = *(_QWORD *)(v1 + 288);
  v4[4] = v5;
  v4[3] = v4[2] + v5 - 1;
  PoolWithTag[3] += v4[4];
  v6 = (_QWORD *)PoolWithTag[9];
  if ( (_QWORD *)*v6 != PoolWithTag + 8 )
    __fastfail(3u);
  *v4 = PoolWithTag + 8;
  v4[1] = v6;
  *v6 = v4;
  PoolWithTag[9] = v4;
  NtfsInitializeCachedRuns(v3, (__int64)(PoolWithTag + 10));
  if ( (*(_DWORD *)(v1 + 24) & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v1 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(v1 + 8200, v1 + 8212);
  }
  NtfsCleanupTieringInfo(v1 + 504);
  v7 = *(_QWORD **)(v1 + 512);
  if ( *v7 != v1 + 504 )
    __fastfail(3u);
  *PoolWithTag = v1 + 504;
  PoolWithTag[1] = v7;
  *v7 = PoolWithTag;
  *(_QWORD *)(v1 + 512) = PoolWithTag;
  _InterlockedAnd((volatile signed __int32 *)(v1 + 24), 0xFFFFFBFF);
  result = PoolWithTag;
  *(_QWORD *)(v1 + 520) = PoolWithTag;
  *(_QWORD *)(v1 + 528) = 0LL;
  return result;
}
