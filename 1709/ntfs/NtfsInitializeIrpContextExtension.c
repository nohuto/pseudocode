/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C004AD44
 * Callers:
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01C61BC (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C9400 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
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
