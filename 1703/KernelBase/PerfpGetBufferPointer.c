/*
 * XREFs of PerfpGetBufferPointer @ 0x18008258C
 * Callers:
 *     PerfSetCounterRefValue @ 0x180082510 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180084190 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180084DF0 (PerfSetULongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180085680 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180085750 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800D1620 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800D16F0 (PerfDecrementULongLongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x1800825E4 (PerfpFindCounter.c)
 */

__int64 __fastcall PerfpGetBufferPointer(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 Counter; // rax
  int v5; // r10d
  __int64 v6; // r11

  Counter = PerfpFindCounter(*(_QWORD *)(a2 - 40), a3);
  if ( !Counter )
    return 1168LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)(Counter + 8) & 1) == 0 && v5 == *(_DWORD *)(Counter + 16) )
      goto LABEL_4;
  }
  else if ( (*(_BYTE *)(Counter + 8) & 1) != 0 )
  {
LABEL_4:
    *a1 = v6 + *(unsigned int *)(Counter + 28);
    return 0LL;
  }
  return 87LL;
}
