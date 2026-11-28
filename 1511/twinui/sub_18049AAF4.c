/*
 * XREFs of sub_18049AAF4 @ 0x18049AAF4
 * Callers:
 *     sub_18049A8A0 @ 0x18049A8A0 (sub_18049A8A0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18049AAF4(__int64 a1)
{
  __int64 i; // rbp
  __int64 v3; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID *v5; // rbx
  HANDLE v6; // rax

  for ( i = 0LL; (unsigned int)i < **(_DWORD **)a1; i = (unsigned int)(i + 1) )
  {
    v3 = **(_QWORD **)(a1 + 8);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(v3 + 8 * i));
  }
  v5 = *(LPVOID **)(a1 + 8);
  v6 = GetProcessHeap();
  return HeapFree(v6, 0, *v5);
}
