/*
 * XREFs of NtfsInitializeCacheMap @ 0x1C002E23C
 * Callers:
 *     NtfsCachedRead @ 0x1C000EB0C (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsInitializeCacheMap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-28h]

  HIDWORD(v6) = (*(_DWORD *)(a4 + 184) & 0x20000) != 0;
  LODWORD(v6) = 1;
  result = CcInitializeCacheMapEx(a1, a2, a3, &qword_1C0084090, a4, HIDWORD(v6), v6);
  if ( NtfsDiskAccountingEnabled )
    return CcSetAdditionalCacheAttributesEx(a1, 16LL);
  return result;
}
