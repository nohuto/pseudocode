/*
 * XREFs of sub_1804FFEB0 @ 0x1804FFEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180502934 @ 0x180502934 (sub_180502934.c)
 */

__int64 __fastcall sub_1804FFEB0(__int64 a1, signed __int32 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 76), a2, 1);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return sub_180502934(a1 - 152, *(unsigned int *)(a1 + 76));
  }
  return result;
}
