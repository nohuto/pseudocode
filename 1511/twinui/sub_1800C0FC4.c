/*
 * XREFs of sub_1800C0FC4 @ 0x1800C0FC4
 * Callers:
 *     sub_1800C0930 @ 0x1800C0930 (sub_1800C0930.c)
 *     sub_1800C0D60 @ 0x1800C0D60 (sub_1800C0D60.c)
 *     sub_1800C0F20 @ 0x1800C0F20 (sub_1800C0F20.c)
 *     sub_1800C1010 @ 0x1800C1010 (sub_1800C1010.c)
 *     sub_1802B9090 @ 0x1802B9090 (sub_1802B9090.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C0FC4(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 56) )
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 56), GetCurrentThreadId(), 0);
  return GetCurrentThreadId() != *(_DWORD *)(a1 + 56) ? 0x8001010E : 0;
}
