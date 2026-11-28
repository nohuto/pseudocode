/*
 * XREFs of NtfsFindFileRecordCacheEntry @ 0x1C000DDF8
 * Callers:
 *     NtfsRemoveFromFileRecordCache @ 0x1C0016888 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFindFileRecordCacheEntry(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 256) == 1 )
    goto LABEL_4;
  if ( *(_DWORD *)(a1 + 256) == 2 )
    goto LABEL_3;
  if ( *(_DWORD *)(a1 + 256) != 3 )
  {
    if ( *(_DWORD *)(a1 + 256) != 4 )
      return 0LL;
    result = a1 + 312;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) == a2 )
      return result;
  }
  result = a1 + 296;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != a2 )
  {
LABEL_3:
    result = a1 + 280;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) == a2 )
      return result;
LABEL_4:
    result = a1 + 264;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) == a2 )
      return result;
    return 0LL;
  }
  return result;
}
