/*
 * XREFs of GetSizeForAttributeList @ 0x1C014AB04
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSizeForAttributeList(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rdx

  result = 0LL;
  for ( i = a1 + *(unsigned __int16 *)(a1 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
    result = ((2 * *(unsigned __int8 *)(i + 9) + 33) & 0xFFFFFFF8) + (unsigned int)result;
  return result;
}
