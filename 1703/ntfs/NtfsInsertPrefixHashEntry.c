/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C00EFAAC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsInsertHashEntry @ 0x1C00F0CA0 (NtfsInsertHashEntry.c)
 */

_DWORD *__fastcall NtfsInsertPrefixHashEntry(__int64 a1, __int64 a2, int a3, int a4)
{
  _DWORD *result; // rax
  __int64 v9; // rdx

  result = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
  if ( result )
  {
    result[4] = a4;
    result[5] = a3;
    *((_QWORD *)result + 1) = a2;
    result = (_DWORD *)NtfsInsertHashEntry(a1, v9, result);
    *(_DWORD *)(a2 + 4) |= 0x20u;
    *(_DWORD *)(a2 + 200) = a4;
  }
  return result;
}
