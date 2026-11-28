/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x1C0029A60
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  PVOID PoolWithTag; // rbx

  *(_DWORD *)(a1 + 7760) = 0;
  *(_DWORD *)(a1 + 7756) = 0;
  v1 = 0x40000u / *(_DWORD *)(a1 + 352);
  *(_DWORD *)(a1 + 7752) = 64;
  v2 = v1;
  v4 = 0x100000000uLL / v1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x80uLL, 0x6646744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7416) = 0LL;
  *(_DWORD *)(a1 + 7424) = 0;
  *(_DWORD *)(a1 + 7408) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7432), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7476) = v2;
  *(_QWORD *)(a1 + 7488) = PoolWithTag;
  *(_DWORD *)(a1 + 7464) = (unsigned int)v4 >> 12;
  *(_DWORD *)(a1 + 7468) = v4;
  *(_DWORD *)(a1 + 7472) = 4096;
  *(_DWORD *)(a1 + 7480) = 8;
}
