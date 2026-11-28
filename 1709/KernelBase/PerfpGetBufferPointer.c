/*
 * XREFs of PerfpGetBufferPointer @ 0x18007FB6C
 * Callers:
 *     PerfSetCounterRefValue @ 0x18007FAF0 (PerfSetCounterRefValue.c)
 *     PerfIncrementULongCounterValue @ 0x180081EC0 (PerfIncrementULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800830C0 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x1800833F0 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800DAB50 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800DAC20 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800DACF0 (PerfIncrementULongLongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x18007FBC4 (PerfpFindCounter.c)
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
      goto LABEL_5;
  }
  else if ( (*(_BYTE *)(Counter + 8) & 1) != 0 )
  {
LABEL_5:
    *a1 = v6 + *(unsigned int *)(Counter + 28);
    return 0LL;
  }
  return 87LL;
}
