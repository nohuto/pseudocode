/*
 * XREFs of sub_1802F6838 @ 0x1802F6838
 * Callers:
 *     sub_1802F1434 @ 0x1802F1434 (sub_1802F1434.c)
 *     sub_1802F791C @ 0x1802F791C (sub_1802F791C.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

_BOOL8 __fastcall sub_1802F6838(__int64 a1, int *a2)
{
  _QWORD *v2; // rbx
  int v3; // ebp
  int v5; // r9d
  __int64 v6; // rdx
  _DWORD *v7; // r8

  v2 = *(_QWORD **)(a1 + 8);
  v3 = *a2;
  v5 = 0;
  v6 = v2[1];
  if ( v6 != v2[3] || (v5 = sub_1805C9B7C(*(_QWORD *)(a1 + 8), v6 + 1), v5 >= 0) )
  {
    v7 = (_DWORD *)(*v2 + 4 * v2[1]++);
    if ( v7 )
      *v7 = v3;
  }
  **(_DWORD **)a1 = v5;
  return **(_DWORD **)a1 >= 0;
}
