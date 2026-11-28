/*
 * XREFs of NtfsRemoveFromFileRecordCache @ 0x1C000F9D4
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 * Callees:
 *     NtfsFindFileRecordCacheEntry @ 0x1C000FA38 (NtfsFindFileRecordCacheEntry.c)
 */

__int64 __fastcall NtfsRemoveFromFileRecordCache(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  void *v4; // rcx
  __int64 v5; // rcx

  result = NtfsFindFileRecordCacheEntry();
  v3 = result;
  if ( result )
  {
    v4 = *(void **)(result + 8);
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(v3 + 8) = 0LL;
    }
    v5 = (unsigned int)(*(_DWORD *)(a1 + 256) - 1);
    *(_DWORD *)(a1 + 256) = v5;
    result = 16 * v5 + a1 + 264;
    if ( result != v3 )
      *(_OWORD *)v3 = *(_OWORD *)result;
  }
  return result;
}
