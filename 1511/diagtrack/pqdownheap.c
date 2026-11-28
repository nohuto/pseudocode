/*
 * XREFs of pqdownheap @ 0x180019AFC
 * Callers:
 *     build_tree @ 0x180019900 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall pqdownheap(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  __int64 v5; // r10
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // r11
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // dx
  __int64 v14; // rax
  __int64 result; // rax

  v3 = 2 * a3;
  v5 = *(int *)(a1 + 4LL * a3 + 2976);
  while ( 1 )
  {
    v6 = *(_DWORD *)(a1 + 5268);
    if ( v3 > v6 )
      break;
    if ( v3 < v6 )
    {
      v7 = *(int *)(a1 + 4LL * v3 + 2976);
      v8 = *(int *)(a1 + 4LL * v3 + 2980);
      v9 = *(_WORD *)(a2 + 4 * v7);
      v10 = *(_WORD *)(a2 + 4 * v8);
      if ( v10 < v9 || v10 == v9 && *(_BYTE *)(v8 + a1 + 5276) <= *(_BYTE *)(v7 + a1 + 5276) )
        ++v3;
    }
    v11 = *(int *)(a1 + 4LL * v3 + 2976);
    v12 = *(_WORD *)(a2 + 4 * v5);
    v13 = *(_WORD *)(a2 + 4 * v11);
    if ( v12 < v13 || v12 == v13 && *(_BYTE *)(v5 + a1 + 5276) <= *(_BYTE *)(v11 + a1 + 5276) )
      break;
    v14 = a3;
    a3 = v3;
    v3 *= 2;
    *(_DWORD *)(a1 + 4 * v14 + 2976) = v11;
  }
  result = a3;
  *(_DWORD *)(a1 + 4LL * a3 + 2976) = v5;
  return result;
}
