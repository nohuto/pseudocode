/*
 * XREFs of NtfsCleanMftMetadata @ 0x1C01AD5F4
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C019A0A4 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsCleanMftMetadata(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 440) + 96LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 440) + 96LL) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10000uLL, 0x3066744Eu);
    *(_DWORD *)(*(_QWORD *)(a1 + 440) + 104LL) = 0x2000;
  }
  result = NtfsIterateMft(
             a1,
             v2,
             (_DWORD *)(*(_QWORD *)(a1 + 440) + 88LL),
             49LL,
             (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsCleanFileAndDirectoryMetadataWorker,
             0LL);
  if ( (_DWORD)result == -1073741807 )
    return 0LL;
  return result;
}
