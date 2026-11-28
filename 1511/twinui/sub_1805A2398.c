/*
 * XREFs of sub_1805A2398 @ 0x1805A2398
 * Callers:
 *     sub_1805A230C @ 0x1805A230C (sub_1805A230C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A2398(_QWORD *a1)
{
  HANDLE ProcessHeap; // rbx
  _DWORD *v3; // rax
  unsigned int v4; // edx

  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v4 = 0;
  if ( v3 )
  {
    v3[7] = 8;
    *((_QWORD *)v3 + 2) = ProcessHeap;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  LOBYTE(v4) = v3 != 0LL;
  return v4;
}
