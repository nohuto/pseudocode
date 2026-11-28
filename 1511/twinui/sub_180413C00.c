/*
 * XREFs of sub_180413C00 @ 0x180413C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180420E3C @ 0x180420E3C (sub_180420E3C.c)
 */

__int64 __fastcall sub_180413C00(__int64 a1, signed __int32 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 76), a2, 1);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return sub_180420E3C(a1 - 152, *(unsigned int *)(a1 + 76));
  }
  return result;
}
