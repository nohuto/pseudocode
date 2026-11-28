/*
 * XREFs of _DPA_MergeThem @ 0x180580948
 * Callers:
 *     _DPA_MergeSort2 @ 0x180192E90 (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall DPA_MergeThem(__int64 a1, int a2, int a3)
{
  __int64 v4; // r15
  __int64 v5; // rdi
  char *v6; // r12
  int v7; // r13d
  int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rbp
  _QWORD *v11; // rdi
  _QWORD *result; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+50h] [rbp+8h]

  v4 = a3;
  v5 = a3 / 2;
  v15 = v5;
  v6 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  memcpy_0(*(void **)(a1 + 32), v6, 8 * v5);
  v7 = 0;
  v8 = 0;
  v9 = v5;
  v10 = 0LL;
  v11 = v6;
  do
  {
    while ( 1 )
    {
      ++v8;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
             *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v10),
             *(_QWORD *)&v6[8 * v9],
             *(_QWORD *)(a1 + 16)) > 0 )
        break;
      result = *(_QWORD **)(a1 + 32);
      ++v7;
      v13 = result[v10++];
      *v11++ = v13;
      if ( v10 == v15 )
        return result;
    }
    v14 = *(_QWORD *)&v6[8 * v9++];
    *v11++ = v14;
  }
  while ( v9 != v4 );
  return memcpy_0(&v6[8 * v8], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v7), 8LL * ((int)v4 - v8));
}
