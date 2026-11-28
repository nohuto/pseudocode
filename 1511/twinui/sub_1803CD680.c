/*
 * XREFs of sub_1803CD680 @ 0x1803CD680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CE47C @ 0x1803CE47C (sub_1803CE47C.c)
 */

__int64 __fastcall sub_1803CD680(__int64 a1, signed __int32 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 76), a2, 1);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return sub_1803CE47C(a1 - 152, *(unsigned int *)(a1 + 76));
  }
  return result;
}
