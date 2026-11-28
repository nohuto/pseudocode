/*
 * XREFs of _DSA_MergeSort2 @ 0x180108B34
 * Callers:
 *     _DSA_MergeSort @ 0x180108A1C (_DSA_MergeSort.c)
 *     _DSA_MergeSort2 @ 0x180108B34 (_DSA_MergeSort2.c)
 * Callees:
 *     _DSA_MergeSort2 @ 0x180108B34 (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x180108C74 (_DSA_MergeThem.c)
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x180108DE0 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1801399F0 (-s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x180139B50 (-s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DSA_MergeSort2(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rbx
  unsigned int v7; // ebx
  LPARAM v8; // r8
  int v9; // eax
  void *v10; // rcx
  void *v11; // rdx
  int (__stdcall *v12)(void *, void *, LPARAM); // rax
  int v13; // eax

  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v7 = a2 + 1;
      v8 = *(_QWORD *)(a1 + 32);
      v9 = *(_DWORD *)(a1 + 16);
      v10 = (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * v9));
      v11 = (void *)(*(_QWORD *)(a1 + 8) + (int)((a2 + 1) * v9));
      v12 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 24);
      if ( v12 == TargetInfoSort )
      {
        v13 = TargetInfoSort(v10, v11, v8);
      }
      else if ( v12 == CControlPanelAppletList::s_SortAppletsInCategory )
      {
        v13 = CControlPanelAppletList::s_SortAppletsInCategory(v10, v11, v8);
      }
      else if ( v12 == CControlPanelAppletList::s_SortAppletsAlphabetically )
      {
        v13 = CControlPanelAppletList::s_SortAppletsAlphabetically(v10, v11, v8);
      }
      else
      {
        v13 = ((__int64 (__fastcall *)(void *, void *, LPARAM))v12)(v10, v11, v8);
      }
      if ( v13 > 0 )
      {
        memcpy_0(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(v7 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memcpy_0(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(v7 * *(_DWORD *)(a1 + 16))),
          *(const void **)(a1 + 40),
          *(int *)(a1 + 16));
      }
    }
    else
    {
      v6 = (unsigned int)((int)a3 / 2);
      DSA_MergeSort2(a1, a2, v6);
      DSA_MergeSort2(a1, (unsigned int)v6 + a2, a3 - (unsigned int)v6);
      DSA_MergeThem(a1, a2, a3);
    }
  }
}
