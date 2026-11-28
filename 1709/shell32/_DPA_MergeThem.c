/*
 * XREFs of _DPA_MergeThem @ 0x1800F9258
 * Callers:
 *     _DPA_MergeSort2 @ 0x1800BDB9C (_DPA_MergeSort2.c)
 * Callees:
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x1800F9330 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall DPA_MergeThem(__int64 a1, int a2, int a3)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  char *v6; // r12
  int v7; // r13d
  int v8; // ebx
  _QWORD *v9; // rdi
  __int64 v10; // rbp
  LPARAM v11; // r8
  void *v12; // rdx
  void *v13; // rcx
  int (__stdcall *v14)(void *, void *, LPARAM); // rax
  int v15; // eax
  _QWORD *result; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+50h] [rbp+8h]

  v4 = a3;
  v5 = a3 / 2;
  v6 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  memcpy_0(*(void **)(a1 + 32), v6, 8 * v5);
  v7 = 0;
  v19 = v5;
  v8 = 0;
  v9 = v6;
  v10 = 0LL;
  do
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      v12 = *(void **)&v6[8 * v5];
      v13 = *(void **)(*(_QWORD *)(a1 + 32) + 8 * v10);
      v14 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      v15 = v14 == CACBackgroundJob::_DpaCompare
          ? CACBackgroundJob::_DpaCompare(v13, v12, v11)
          : ((__int64 (__fastcall *)(void *, void *, LPARAM))v14)(v13, v12, v11);
      ++v8;
      if ( v15 > 0 )
        break;
      result = *(_QWORD **)(a1 + 32);
      ++v7;
      v17 = result[v10++];
      *v9++ = v17;
      if ( v10 == v19 )
        return result;
    }
    v18 = *(_QWORD *)&v6[8 * v5++];
    *v9++ = v18;
  }
  while ( v5 != v4 );
  return memcpy_0(&v6[8 * v8], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v7), 8LL * ((int)v4 - v8));
}
