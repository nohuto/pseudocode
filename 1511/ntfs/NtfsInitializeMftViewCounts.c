/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x1C0024340
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  PVOID PoolWithTag; // rbx

  *(_DWORD *)(a1 + 7768) = 0;
  *(_DWORD *)(a1 + 7764) = 0;
  v1 = 0x40000u / *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a1 + 7760) = 64;
  v2 = v1;
  v4 = 0x100000000uLL / v1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x80uLL, 0x6646744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7424) = 0LL;
  *(_DWORD *)(a1 + 7432) = 0;
  *(_DWORD *)(a1 + 7416) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7440), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7484) = v2;
  *(_QWORD *)(a1 + 7496) = PoolWithTag;
  *(_DWORD *)(a1 + 7472) = (unsigned int)v4 >> 12;
  *(_DWORD *)(a1 + 7476) = v4;
  *(_DWORD *)(a1 + 7480) = 4096;
  *(_DWORD *)(a1 + 7488) = 8;
}
