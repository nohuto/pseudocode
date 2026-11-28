/*
 * XREFs of PerfpGetBufferPointer @ 0x180075BF0
 * Callers:
 *     PerfSetCounterRefValue @ 0x180075B70 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180077600 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180078B50 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180078C20 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800BEBC0 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800BEC90 (PerfDecrementULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x1800BEE30 (PerfSetULongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x180075C4C (PerfpFindCounter.c)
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
