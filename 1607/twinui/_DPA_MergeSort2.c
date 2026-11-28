/*
 * XREFs of _DPA_MergeSort2 @ 0x180192E90
 * Callers:
 *     _DPA_MergeSort @ 0x180192DE8 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x180192E90 (_DPA_MergeSort2.c)
 * Callees:
 *     _DPA_MergeSort2 @ 0x180192E90 (_DPA_MergeSort2.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _DPA_MergeThem @ 0x180580948 (_DPA_MergeThem.c)
 */

void __fastcall DPA_MergeSort2(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx
  __int64 v7; // rbx

  v4 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v7 = (int)(a2 + 1);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2),
             *(_QWORD *)(*(_QWORD *)a1 + 8 * v7),
             *(_QWORD *)(a1 + 16)) > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v7);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v7) = **(_QWORD **)(a1 + 32);
      }
    }
    else
    {
      v6 = (unsigned int)((int)a3 / 2);
      DPA_MergeSort2(a1, a2, v6);
      DPA_MergeSort2(a1, (unsigned int)(v6 + v4), a3 - (unsigned int)v6);
      DPA_MergeThem(a1, (unsigned int)v4, a3);
    }
  }
}
