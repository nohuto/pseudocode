/*
 * XREFs of NtfsInitializeCachedRuns @ 0x1C01321C4
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 *     NtfsCreateDefaultTier @ 0x1C0132318 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C01328A0 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAddDelWindow @ 0x1C010D9E8 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsInitializeCachedRuns(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r9
  PVOID PoolWithTag; // rax
  size_t v7; // r8
  PVOID v8; // rax
  unsigned __int16 v9; // r9
  int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  unsigned __int16 v13; // [rsp+20h] [rbp-28h]
  unsigned __int16 v14; // [rsp+20h] [rbp-28h]

  *(_DWORD *)(a2 + 48) = 6562600;
  *(_QWORD *)a2 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x300uLL, 0x4246744Eu);
  *(_QWORD *)(a2 + 8) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x4246744Eu);
  v3 = 0LL;
  v4 = 0LL;
  v5 = 32LL;
  do
  {
    v4 += 24LL;
    *(_QWORD *)(v4 + *(_QWORD *)a2 - 16) = 0LL;
    *(_WORD *)(v4 + *(_QWORD *)a2 - 8) = -1;
    *(_WORD *)(v3 + *(_QWORD *)(a2 + 8)) = -1;
    v3 += 2LL;
    --v5;
  }
  while ( v5 );
  *(_WORD *)(a2 + 52) = 32;
  *(_WORD *)(a2 + 60) = 32;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x4246744Eu);
  v7 = 2LL * *(unsigned __int16 *)(a2 + 60);
  *(_QWORD *)(a2 + 16) = PoolWithTag;
  memset(PoolWithTag, 0, v7);
  *(_DWORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x100uLL, 0x4246744Eu);
  v8 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x100uLL, 0x4246744Eu);
  v9 = *(_WORD *)(a2 + 52) - 1;
  *(_QWORD *)(a2 + 32) = v8;
  LOBYTE(v13) = 1;
  NtfsAddDelWindow(v10, a2, 0, v9, v13);
  LOBYTE(v14) = 0;
  NtfsAddDelWindow(v11, a2, 0, *(_WORD *)(a2 + 52) - 1, v14);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a2 + 54) = 0;
  *(_QWORD *)(a2 + 40) = 0x7FFFFFFFFFFFFFFFLL;
  return result;
}
