/*
 * XREFs of sub_1800E0D74 @ 0x1800E0D74
 * Callers:
 *     sub_1800E0C14 @ 0x1800E0C14 (sub_1800E0C14.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x1800E0F00 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x18014D540 (-s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x18014DB70 (-s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void *__fastcall sub_1800E0D74(__int64 a1, int a2, int a3)
{
  int v5; // r9d
  int v6; // edi
  char *v7; // r12
  int v8; // r13d
  int v9; // ebp
  int v10; // edi
  int (__stdcall *v11)(void *, void *, LPARAM); // r15
  LPARAM v12; // rdx
  int v13; // ecx
  char *v14; // rbp
  int v15; // eax
  int v16; // ecx
  void *result; // rax
  int v18; // [rsp+68h] [rbp+10h]
  int v19; // [rsp+70h] [rbp+18h]

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a3 / 2;
  v19 = a3 / 2;
  v7 = (char *)(*(_QWORD *)(a1 + 8) + a2 * v5);
  memcpy_0(*(void **)(a1 + 40), v7, a3 / 2 * v5);
  v8 = 0;
  v18 = v6;
  v9 = v6;
  v10 = 0;
  do
  {
    while ( 1 )
    {
      v11 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 24);
      v12 = *(_QWORD *)(a1 + 32);
      v13 = v8 * *(_DWORD *)(a1 + 16);
      v14 = &v7[v9 * *(_DWORD *)(a1 + 16)];
      if ( v11 == TargetInfoSort )
      {
        v15 = TargetInfoSort((void *)(*(_QWORD *)(a1 + 40) + v13), v14, v12);
      }
      else if ( v11 == CControlPanelAppletList::s_SortAppletsAlphabetically )
      {
        v15 = CControlPanelAppletList::s_SortAppletsAlphabetically((void *)(*(_QWORD *)(a1 + 40) + v13), v14, v12);
      }
      else
      {
        v15 = v11 == CControlPanelAppletList::s_SortAppletsInCategory
            ? CControlPanelAppletList::s_SortAppletsInCategory((void *)(*(_QWORD *)(a1 + 40) + v13), v14, v12)
            : ((__int64 (__fastcall *)(_QWORD, char *, _QWORD))v11)(
                *(_QWORD *)(a1 + 40) + v13,
                v14,
                *(_QWORD *)(a1 + 32));
      }
      v16 = *(_DWORD *)(a1 + 16);
      if ( v15 > 0 )
        break;
      result = memcpy_0(&v7[v10 * v16], (const void *)(*(_QWORD *)(a1 + 40) + v8 * v16), v16);
      ++v10;
      if ( ++v8 == v19 )
        return result;
      v9 = v18;
    }
    memmove(&v7[v10 * v16], &v7[v18 * v16], v16);
    v9 = v18 + 1;
    ++v10;
    v18 = v9;
  }
  while ( v9 != a3 );
  return memcpy_0(
           &v7[v10 * *(_DWORD *)(a1 + 16)],
           (const void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16)),
           *(_DWORD *)(a1 + 16) * (a3 - v10));
}
