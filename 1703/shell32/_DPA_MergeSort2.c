/*
 * XREFs of _DPA_MergeSort2 @ 0x180096920
 * Callers:
 *     _DPA_MergeSort @ 0x180093FA0 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x180096920 (_DPA_MergeSort2.c)
 * Callees:
 *     _DPA_MergeSort2 @ 0x180096920 (_DPA_MergeSort2.c)
 *     _DPA_MergeThem @ 0x1800F5D54 (_DPA_MergeThem.c)
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x1800F5E20 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DPA_MergeSort2(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx
  LPARAM v7; // r8
  __int64 v8; // rbx
  void *v9; // rdx
  void *v10; // rcx
  int (__stdcall *v11)(void *, void *, LPARAM); // rax
  int v12; // eax

  v4 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v7 = *(_QWORD *)(a1 + 16);
      v8 = (int)(a2 + 1);
      v9 = *(void **)(*(_QWORD *)a1 + 8 * v8);
      v10 = *(void **)(*(_QWORD *)a1 + 8 * v4);
      v11 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      if ( v11 == CACBackgroundJob::_DpaCompare )
        v12 = CACBackgroundJob::_DpaCompare(v10, v9, v7);
      else
        v12 = ((__int64 (__fastcall *)(void *, void *, LPARAM))v11)(v10, v9, v7);
      if ( v12 > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v8);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v8) = **(_QWORD **)(a1 + 32);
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
