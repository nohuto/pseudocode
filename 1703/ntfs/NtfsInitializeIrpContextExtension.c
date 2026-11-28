/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C00472AC
 * Callers:
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01B2E30 (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01B6854 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 440) = PoolWithTag;
  return result;
}
