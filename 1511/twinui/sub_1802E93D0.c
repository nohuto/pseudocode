/*
 * XREFs of sub_1802E93D0 @ 0x1802E93D0
 * Callers:
 *     sub_1802E9184 @ 0x1802E9184 (sub_1802E9184.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802E93D0(__int64 **a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // r8d
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  _DWORD *v8; // rdx

  v2 = 0;
  v4 = 0;
  v5 = **a1;
  v6 = *(_QWORD **)(v5 + 8);
  v7 = v6[1];
  if ( v7 != v6[3] || (v4 = sub_1805C9B7C(*(_QWORD *)(v5 + 8), v7 + 1), v4 >= 0) )
  {
    v8 = (_DWORD *)(*v6 + 4 * v6[1]++);
    if ( v8 )
      *v8 = *a2;
  }
  **(_DWORD **)v5 = v4;
  LOBYTE(v2) = **(_DWORD **)v5 >= 0;
  return v2;
}
