/*
 * XREFs of sub_1803D0550 @ 0x1803D0550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D12FC @ 0x1803D12FC (sub_1803D12FC.c)
 */

__int64 __fastcall sub_1803D0550(__int64 a1, signed __int32 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 76), a2, 1);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return sub_1803D12FC(a1 - 152, *(unsigned int *)(a1 + 76));
  }
  return result;
}
