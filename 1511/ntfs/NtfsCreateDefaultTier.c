/*
 * XREFs of NtfsCreateDefaultTier @ 0x1C01158C0
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C0115A40 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupTieringInfo @ 0x1C0115FF4 (NtfsCleanupTieringInfo.c)
 */

void __fastcall NtfsCreateDefaultTier(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *PoolWithTag; // rdi
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  int v7; // eax
  _QWORD *v8; // rax
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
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
  v5 = *(_QWORD *)(v2 + 280);
  v4[4] = v5;
  v4[3] = v4[2] + v5 - 1;
  PoolWithTag[3] += v4[4];
  v6 = (_QWORD *)PoolWithTag[9];
  *v4 = PoolWithTag + 8;
  v4[1] = v6;
  if ( (_QWORD *)*v6 != PoolWithTag + 8 )
    __fastfail(3u);
  *v6 = v4;
  PoolWithTag[9] = v4;
  v7 = *(_DWORD *)(v2 + 24);
  if ( (v7 & 0x800) != 0 )
  {
    *(_DWORD *)(v2 + 24) = v7 & 0xFFFFF7FF;
    FsRtlHeatUninit(v2 + 8176, v2 + 8188);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  NtfsCleanupTieringInfo(v2 + 496);
  v8 = *(_QWORD **)(v2 + 504);
  *PoolWithTag = v2 + 496;
  PoolWithTag[1] = v8;
  if ( *v8 != v2 + 496 )
    __fastfail(3u);
  *v8 = PoolWithTag;
  *(_QWORD *)(v2 + 504) = PoolWithTag;
  *(_DWORD *)(v2 + 24) &= ~0x400u;
  *(_QWORD *)(v2 + 512) = PoolWithTag;
  *(_QWORD *)(v2 + 520) = 0LL;
  ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
}
