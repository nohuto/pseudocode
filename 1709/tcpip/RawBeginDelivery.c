/*
 * XREFs of RawBeginDelivery @ 0x1C006419C
 * Callers:
 *     RawDeliverDatagrams @ 0x1C001406C (RawDeliverDatagrams.c)
 *     RawReceiveDatagrams @ 0x1C007C470 (RawReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 */

__int64 __fastcall RawBeginDelivery(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a2 + 72) )
  {
    *(_QWORD *)(a2 + 72) = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
      return NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), *(unsigned int *)(a2 + 48), 0LL);
  }
  return result;
}
