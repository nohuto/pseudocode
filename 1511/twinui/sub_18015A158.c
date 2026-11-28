/*
 * XREFs of sub_18015A158 @ 0x18015A158
 * Callers:
 *     sub_1802D529C @ 0x1802D529C (sub_1802D529C.c)
 *     sub_1802D5358 @ 0x1802D5358 (sub_1802D5358.c)
 *     sub_1802E1794 @ 0x1802E1794 (sub_1802E1794.c)
 *     sub_180329268 @ 0x180329268 (sub_180329268.c)
 *     sub_180329FD4 @ 0x180329FD4 (sub_180329FD4.c)
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 *     sub_18035700C @ 0x18035700C (sub_18035700C.c)
 *     sub_18047DE38 @ 0x18047DE38 (sub_18047DE38.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 *     sub_18055829C @ 0x18055829C (sub_18055829C.c)
 *     sub_18056E128 @ 0x18056E128 (sub_18056E128.c)
 *     sub_18056E228 @ 0x18056E228 (sub_18056E228.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_18015A158(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
