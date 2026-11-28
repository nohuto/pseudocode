/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C014E76C
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsInsertHashEntry @ 0x1C00EA9A0 (NtfsInsertHashEntry.c)
 */

__int64 __fastcall NtfsInsertPrefixHashEntry(unsigned int *a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  __int64 v9; // rdx

  result = (__int64)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
  if ( result )
  {
    *(_DWORD *)(result + 16) = a4;
    *(_DWORD *)(result + 20) = a3;
    *(_QWORD *)(result + 8) = a2;
    result = NtfsInsertHashEntry(a1, v9, result);
    *(_DWORD *)(a2 + 4) |= 0x20u;
    *(_DWORD *)(a2 + 208) = a4;
  }
  return result;
}
