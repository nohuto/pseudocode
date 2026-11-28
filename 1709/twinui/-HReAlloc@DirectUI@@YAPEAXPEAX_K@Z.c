/*
 * XREFs of ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x1802BBB1C
 * Callers:
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1802BB810 (-CHeapBuffer_Reserve@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectU.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1804B91C4 (-CHeapBuffer_Reserve@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall DirectUI::HReAlloc(void *p, SIZE_T s)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapReAlloc(ProcessHeap, 0, p, s);
}
