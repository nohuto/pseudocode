/*
 * XREFs of sub_1802ED394 @ 0x1802ED394
 * Callers:
 *     sub_1802ED0B8 @ 0x1802ED0B8 (sub_1802ED0B8.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802ED394(__int64 **a1, int *a2)
{
  unsigned int v2; // ebx
  int v3; // ebp
  __int64 v4; // rsi
  _QWORD *v5; // rdi
  int v6; // eax
  __int64 v7; // rdx
  _DWORD *v8; // r8

  v2 = 0;
  v3 = *a2;
  v4 = **a1;
  v5 = **(_QWORD ***)(v4 + 8);
  v6 = 0;
  v7 = v5[1];
  if ( v7 != v5[3] || (v6 = sub_1805C9B7C(**(_QWORD **)(v4 + 8), v7 + 1), v6 >= 0) )
  {
    v8 = (_DWORD *)(*v5 + 4 * v5[1]++);
    if ( v8 )
      *v8 = v3;
  }
  **(_DWORD **)v4 = v6;
  LOBYTE(v2) = **(_DWORD **)v4 >= 0;
  return v2;
}
