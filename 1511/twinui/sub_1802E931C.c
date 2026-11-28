/*
 * XREFs of sub_1802E931C @ 0x1802E931C
 * Callers:
 *     sub_1802E9E20 @ 0x1802E9E20 (sub_1802E9E20.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

_BOOL8 __fastcall sub_1802E931C(__int64 a1, int *a2)
{
  _QWORD *v2; // rax
  int v3; // ebp
  int v5; // r9d
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  _DWORD *v8; // r8

  v2 = *(_QWORD **)(a1 + 8);
  v3 = *a2;
  v5 = 0;
  v6 = (_QWORD *)*v2;
  v7 = *(_QWORD *)(*v2 + 8LL);
  if ( v7 != *(_QWORD *)(*v2 + 24LL) || (v5 = sub_1805C9B7C(*v2, v7 + 1), v5 >= 0) )
  {
    v8 = (_DWORD *)(*v6 + 4 * v6[1]++);
    if ( v8 )
      *v8 = v3;
  }
  **(_DWORD **)a1 = v5;
  return **(_DWORD **)a1 >= 0;
}
