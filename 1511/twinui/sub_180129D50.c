/*
 * XREFs of sub_180129D50 @ 0x180129D50
 * Callers:
 *     sub_18009C780 @ 0x18009C780 (sub_18009C780.c)
 *     sub_18054A948 @ 0x18054A948 (sub_18054A948.c)
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 *     sub_1805674C0 @ 0x1805674C0 (sub_1805674C0.c)
 *     sub_18057C540 @ 0x18057C540 (sub_18057C540.c)
 *     sub_1805C3660 @ 0x1805C3660 (sub_1805C3660.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180129D50(__int64 a1, int a2, const void *a3)
{
  int v4; // edi
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  signed int v9; // esi
  HANDLE ProcessHeap; // r10
  void *v11; // r8
  unsigned __int128 v12; // rax
  LPVOID v13; // rax
  unsigned int v14; // esi
  bool v15; // cc
  int v16; // eax
  unsigned int v17; // ecx

  v4 = a2;
  if ( a2 < 0 )
    return 0xFFFFFFFFLL;
  v6 = *(_DWORD *)a1;
  if ( a2 > *(_DWORD *)a1 )
    v4 = *(_DWORD *)a1;
  v7 = v6 + 1;
  if ( v6 + 1 < 0 )
    return 0xFFFFFFFFLL;
  v8 = *(_DWORD *)(a1 + 16);
  if ( v7 <= v8 )
    goto LABEL_17;
  v9 = v8 + *(_DWORD *)(a1 + 24);
  if ( v7 > v9 )
    v9 = v6 + 1;
  if ( v9 <= 0 || v9 >= 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) )
    return 0xFFFFFFFFLL;
  ProcessHeap = GetProcessHeap();
  v11 = *(void **)(a1 + 8);
  v12 = *(unsigned int *)(a1 + 20) * (unsigned __int128)(unsigned __int64)v9;
  if ( is_mul_ok(*(unsigned int *)(a1 + 20), v9) )
  {
    v13 = v11
        ? HeapReAlloc(ProcessHeap, DWORD2(v12), v11, *(unsigned int *)(a1 + 20) * (__int64)v9)
        : HeapAlloc(ProcessHeap, DWORD2(v12), *(unsigned int *)(a1 + 20) * (__int64)v9);
    if ( v13 )
    {
      *(_DWORD *)(a1 + 16) = v9;
      v14 = (unsigned int)v9 >> 2;
      v15 = *(_DWORD *)(a1 + 24) <= v14;
      *(_QWORD *)(a1 + 8) = v13;
      if ( !v15 )
        v14 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = v14;
LABEL_17:
      v16 = 1;
      goto LABEL_18;
    }
  }
  v16 = 0;
LABEL_18:
  if ( !v16 )
    return 0xFFFFFFFFLL;
  if ( v4 < *(_DWORD *)a1 )
    memmove(
      (void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * (v4 + 1))),
      (const void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(v4 * *(_DWORD *)(a1 + 20))),
      (unsigned int)(*(_DWORD *)(a1 + 20) * (*(_DWORD *)a1 - v4)));
  v17 = *(_DWORD *)(a1 + 20);
  ++*(_DWORD *)a1;
  memmove((void *)(*(_QWORD *)(a1 + 8) + v4 * v17), a3, v17);
  return (unsigned int)v4;
}
