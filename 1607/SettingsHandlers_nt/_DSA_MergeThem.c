/*
 * XREFs of _DSA_MergeThem @ 0x180291008
 * Callers:
 *     _DSA_MergeSort2 @ 0x180290E74 (_DSA_MergeSort2.c)
 * Callees:
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall DSA_MergeThem(__int64 a1, int a2, int a3)
{
  int v5; // r9d
  int v6; // r12d
  char *v7; // rbp
  int v8; // r14d
  int v9; // r15d
  int v10; // edi
  int v11; // eax
  int v12; // ecx
  void *result; // rax

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a3 / 2;
  v7 = (char *)(*(_QWORD *)(a1 + 8) + a2 * v5);
  memcpy_0(*(void **)(a1 + 40), v7, a3 / 2 * v5);
  v8 = 0;
  v9 = v6;
  v10 = 0;
  do
  {
    while ( 1 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 24))(
              *(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16),
              &v7[v9 * *(_DWORD *)(a1 + 16)],
              *(_QWORD *)(a1 + 32));
      v12 = *(_DWORD *)(a1 + 16);
      if ( v11 > 0 )
        break;
      result = memcpy_0(&v7[v10 * v12], (const void *)(*(_QWORD *)(a1 + 40) + v8 * v12), v12);
      ++v10;
      if ( ++v8 == v6 )
        return result;
    }
    memmove_0(&v7[v10 * v12], &v7[v9 * v12], v12);
    ++v10;
    ++v9;
  }
  while ( v9 != a3 );
  return memcpy_0(
           &v7[v10 * *(_DWORD *)(a1 + 16)],
           (const void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16)),
           *(_DWORD *)(a1 + 16) * (a3 - v10));
}
