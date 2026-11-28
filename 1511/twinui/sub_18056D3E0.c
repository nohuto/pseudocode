/*
 * XREFs of sub_18056D3E0 @ 0x18056D3E0
 * Callers:
 *     sub_180205C74 @ 0x180205C74 (sub_180205C74.c)
 *     sub_180223B94 @ 0x180223B94 (sub_180223B94.c)
 *     sub_1802CBAEC @ 0x1802CBAEC (sub_1802CBAEC.c)
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18056D3E0(int a1)
{
  HANDLE ProcessHeap; // rdi
  _QWORD *result; // rax

  ProcessHeap = GetProcessHeap();
  result = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    result[2] = ProcessHeap;
    if ( a1 < 8 )
      a1 = 8;
    *((_DWORD *)result + 7) = a1;
  }
  return result;
}
