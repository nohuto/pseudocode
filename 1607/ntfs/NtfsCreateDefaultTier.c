/*
 * XREFs of NtfsCreateDefaultTier @ 0x1C011C698
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C011C824 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupTieringInfo @ 0x1C011CDE4 (NtfsCleanupTieringInfo.c)
 */

void __fastcall NtfsCreateDefaultTier(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *PoolWithTag; // rdi
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v8[1] = v8;
  v8[0] = v8;
  v9[1] = v9;
  v9[0] = v9;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x90uLL, 0x4246744Eu);
  memset(PoolWithTag, 0, 0x90uLL);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x4246744Eu);
  *((_DWORD *)PoolWithTag + 14) = 1;
  *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)L"\b\n";
  PoolWithTag[9] = PoolWithTag + 8;
  PoolWithTag[8] = PoolWithTag + 8;
  v4[2] = 0LL;
  v5 = *(_QWORD *)(v2 + 288);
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
  if ( (*(_DWORD *)(v2 + 24) & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v2 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(v2 + 8200, v2 + 8212);
  }
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v2, 1);
  NtfsCleanupTieringInfo(v2 + 504);
  v7 = *(_QWORD **)(v2 + 512);
  if ( *v7 != v2 + 504 )
    __fastfail(3u);
  *PoolWithTag = v2 + 504;
  PoolWithTag[1] = v7;
  *v7 = PoolWithTag;
  *(_QWORD *)(v2 + 512) = PoolWithTag;
  _InterlockedAnd((volatile signed __int32 *)(v2 + 24), 0xFFFFFBFF);
  *(_QWORD *)(v2 + 520) = PoolWithTag;
  *(_QWORD *)(v2 + 528) = 0LL;
  ExReleaseResourceLite((PERESOURCE)(v2 + 2184));
}
