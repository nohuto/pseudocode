/*
 * XREFs of sub_1802E9834 @ 0x1802E9834
 * Callers:
 *     sub_1802E93A8 @ 0x1802E93A8 (sub_1802E93A8.c)
 * Callees:
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

bool __fastcall sub_1802E9834(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  _DWORD *v9; // r8
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 16);
  if ( !v5 || *(_DWORD *)sub_18034C798(v5, *(unsigned int *)(v2 + 4), &v11) != 1 )
  {
    v6 = *(_QWORD **)(a1 + 16);
    v7 = 0;
    v8 = v6[1];
    if ( v8 != v6[3] || (v7 = sub_1805C9B7C(*(_QWORD *)(a1 + 16), v8 + 1), v7 >= 0) )
    {
      v9 = (_DWORD *)(*v6 + 4 * v6[1]++);
      if ( v9 )
        *v9 = a2;
    }
    **(_DWORD **)a1 = v7;
  }
  return **(_DWORD **)a1 >= 0;
}
