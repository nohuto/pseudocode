/*
 * XREFs of _DSA_MergeThem @ 0x180108C74
 * Callers:
 *     _DSA_MergeSort2 @ 0x180108B34 (_DSA_MergeSort2.c)
 * Callees:
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x180108DE0 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1801399F0 (-s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x180139B50 (-s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall DSA_MergeThem(__int64 a1, int a2, int a3)
{
  int v5; // r9d
  int v6; // r12d
  char *v7; // rbp
  int v8; // r14d
  int v9; // r15d
  int v10; // edi
  LPARAM v11; // r8
  int (__stdcall *v12)(void *, void *, LPARAM); // rax
  char *v13; // rdx
  void *v14; // rcx
  int v15; // eax
  int v16; // ecx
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
      v11 = *(_QWORD *)(a1 + 32);
      v12 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 24);
      v13 = &v7[v9 * *(_DWORD *)(a1 + 16)];
      v14 = (void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16));
      if ( v12 == TargetInfoSort )
      {
        v15 = TargetInfoSort(v14, v13, v11);
      }
      else if ( v12 == CControlPanelAppletList::s_SortAppletsAlphabetically )
      {
        v15 = CControlPanelAppletList::s_SortAppletsAlphabetically(v14, v13, v11);
      }
      else
      {
        v15 = v12 == CControlPanelAppletList::s_SortAppletsInCategory
            ? CControlPanelAppletList::s_SortAppletsInCategory(v14, v13, v11)
            : ((__int64 (__fastcall *)(void *, char *, LPARAM))v12)(v14, v13, v11);
      }
      v16 = *(_DWORD *)(a1 + 16);
      if ( v15 > 0 )
        break;
      result = memcpy_0(&v7[v10 * v16], (const void *)(*(_QWORD *)(a1 + 40) + v8 * v16), v16);
      ++v10;
      if ( ++v8 == v6 )
        return result;
    }
    memmove(&v7[v10 * v16], &v7[v9 * v16], v16);
    ++v10;
    ++v9;
  }
  while ( v9 != a3 );
  return memcpy_0(
           &v7[v10 * *(_DWORD *)(a1 + 16)],
           (const void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16)),
           *(_DWORD *)(a1 + 16) * (a3 - v10));
}
