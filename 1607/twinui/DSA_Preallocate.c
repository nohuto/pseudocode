/*
 * XREFs of DSA_Preallocate @ 0x180178DB0
 * Callers:
 *     DSA_Clone @ 0x180178CC0 (DSA_Clone.c)
 *     DSA_InsertItem @ 0x180178D40 (DSA_InsertItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_Preallocate(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  unsigned int v5; // edx
  signed int v6; // edi
  HANDLE ProcessHeap; // r10
  void *v8; // r8
  unsigned __int128 v9; // rax
  LPVOID v10; // rax
  unsigned int v11; // edi
  bool v12; // cc

  v2 = 0;
  if ( a2 < 0 )
    return 0LL;
  v4 = a2 + *(_DWORD *)a1;
  if ( v4 < 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 16);
  if ( v4 <= v5 )
    return 1LL;
  v6 = v5 + *(_DWORD *)(a1 + 24);
  if ( v4 > (unsigned int)v6 )
    v6 = v4;
  if ( v6 <= 0 || v6 >= 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = *(void **)(a1 + 8);
  v9 = *(unsigned int *)(a1 + 20) * (unsigned __int128)(unsigned __int64)v6;
  if ( is_mul_ok(*(unsigned int *)(a1 + 20), v6) )
  {
    v10 = v8
        ? HeapReAlloc(ProcessHeap, DWORD2(v9), v8, *(unsigned int *)(a1 + 20) * (__int64)v6)
        : HeapAlloc(ProcessHeap, DWORD2(v9), *(unsigned int *)(a1 + 20) * (__int64)v6);
    if ( v10 )
    {
      *(_DWORD *)(a1 + 16) = v6;
      v2 = 1;
      v11 = (unsigned int)v6 >> 2;
      v12 = *(_DWORD *)(a1 + 24) <= v11;
      *(_QWORD *)(a1 + 8) = v10;
      if ( !v12 )
        v11 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = v11;
    }
  }
  return v2;
}
