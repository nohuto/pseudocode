/*
 * XREFs of NtfsGetAllocationHint @ 0x1C000B0FC
 * Callers:
 *     NtfsGetNextHoleToFill @ 0x1C00B0820 (NtfsGetNextHoleToFill.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0005CAC (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 */

__int64 __fastcall NtfsGetAllocationHint(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdi
  signed __int64 v7; // r8
  _BYTE v9[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  signed __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  if ( a3 )
  {
    if ( *(_DWORD *)(a2 + 240) != 128
      || !*(_BYTE *)(a2 + 444)
      || (((1 << *(_BYTE *)(a2 + 446)) - 1) & a3) != 0
      || NtfsIsCompressionUnitFullyAllocated(a1, a2, a3 - 1, 0, &v11) )
    {
      v7 = a3 - 1;
    }
    else
    {
      if ( v11 <= 0 )
        return v3;
      v7 = v11 - (1LL << *(_BYTE *)(a2 + 446)) + a3 - 1;
    }
    if ( (unsigned __int8)NtfsLookupAllocation(a1, a2, v7, &v10, v9) )
      return v10 + 1;
  }
  return v3;
}
