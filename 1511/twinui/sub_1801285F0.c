/*
 * XREFs of sub_1801285F0 @ 0x1801285F0
 * Callers:
 *     sub_18009CA80 @ 0x18009CA80 (sub_18009CA80.c)
 * Callees:
 *     sub_1801286B4 @ 0x1801286B4 (sub_1801286B4.c)
 *     sub_180132630 @ 0x180132630 (sub_180132630.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

void *__fastcall sub_1801285F0(const void **a1)
{
  int v1; // esi
  void *v2; // rbx
  int v3; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v6; // rax
  int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // rsi

  v1 = *((_DWORD *)a1 + 5);
  v2 = 0LL;
  v3 = *((_DWORD *)a1 + 6);
  if ( v1 > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v2 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 5) = v1;
      if ( 0x7FFFFFFF / v1 < v3 )
        v3 = 0x7FFFFFFF / v1;
      v7 = 1;
      if ( v3 > 1 )
        v7 = v3;
      *((_DWORD *)v2 + 6) = v7;
    }
  }
  if ( v2 )
  {
    v8 = *(unsigned int *)a1;
    v9 = v8 * *((unsigned int *)a1 + 5);
    if ( v9 <= 0xFFFFFFFF && (unsigned int)sub_1801286B4(v2, (unsigned int)v8) )
    {
      memcpy(*((void **)v2 + 1), a1[1], (unsigned int)v9);
      *(_DWORD *)v2 = *(_DWORD *)a1;
    }
    else
    {
      sub_180132630(v2);
      return 0LL;
    }
  }
  return v2;
}
