/*
 * XREFs of sub_1802C4B84 @ 0x1802C4B84
 * Callers:
 *     sub_1802C0460 @ 0x1802C0460 (sub_1802C0460.c)
 * Callees:
 *     malloc @ 0x18014AB60 (malloc.c)
 *     sub_1802C4CD8 @ 0x1802C4CD8 (sub_1802C4CD8.c)
 *     sub_1802C4E7C @ 0x1802C4E7C (sub_1802C4E7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C4B84(__int64 a1, _QWORD *a2, unsigned int a3, int a4, _QWORD *a5)
{
  __int64 v6; // rbp
  unsigned __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r8
  __int64 result; // rax
  int v13; // edx
  _QWORD *i; // rcx
  __int64 v15; // rdi
  unsigned int v16; // eax

  v6 = a3;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v9 = 40LL * *(unsigned int *)(a1 + 60);
    if ( is_mul_ok(*(unsigned int *)(a1 + 60), 0x28uLL) && v9 + 8 >= v9 )
    {
      v10 = malloc(v9 + 8);
      v11 = v10;
      if ( !v10 )
        return 2147942414LL;
      *v10 = *(_QWORD *)(a1 + 64);
      *(_QWORD *)(a1 + 64) = v10;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
      return 2147942414LL;
    v13 = *(_DWORD *)(a1 + 60);
    for ( i = &v11[4 * (v13 - 1) + 1 + (unsigned int)(v13 - 1)]; --v13 >= 0; i -= 5 )
    {
      i[3] = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = i;
    }
  }
  v15 = *(_QWORD *)(a1 + 72);
  if ( !v15 )
    return 2147549183LL;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v15 + 24);
  *(_QWORD *)v15 = *a2;
  *(_QWORD *)(v15 + 8) = 0LL;
  *(_BYTE *)(v15 + 16) = 0;
  *(_DWORD *)(v15 + 32) = a4;
  ++*(_QWORD *)(a1 + 16);
  *(_QWORD *)(v15 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6);
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6) = v15;
  if ( *(_QWORD *)(a1 + 16) <= *(_QWORD *)(a1 + 40)
    || *(_DWORD *)(a1 + 56)
    || (v16 = sub_1802C4CD8(a1), result = sub_1802C4E7C(a1, v16), (int)result >= 0) )
  {
    *a5 = v15;
    return 0LL;
  }
  return result;
}
