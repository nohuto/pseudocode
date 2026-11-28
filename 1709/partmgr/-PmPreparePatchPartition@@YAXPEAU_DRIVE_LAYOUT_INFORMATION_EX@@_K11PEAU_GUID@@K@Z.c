/*
 * XREFs of ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000E138
 * Callers:
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 * Callees:
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000DFE4 (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E1E4 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmNameFromGuid @ 0x1C000E968 (PmNameFromGuid.c)
 */

void __fastcall PmPreparePatchPartition(
        struct _DRIVE_LAYOUT_INFORMATION_EX *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct _GUID *a5,
        unsigned int a6)
{
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  __int64 v10; // rcx
  __int64 v11; // r10
  unsigned __int64 v12; // rdi
  __int64 v13; // r11
  __int64 v14; // rdx

  Entry = PmGetEntry(a1, a6);
  v11 = *(unsigned int *)(v10 + 4);
  v12 = 144 * v11;
  *(_DWORD *)(v10 + 4) = v11 + 1;
  *(_DWORD *)(v12 + v10 + 72) = 0;
  *(_DWORD *)(v12 + v10 + 48) = 1;
  *(_QWORD *)(v12 + v10 + 56) = v13;
  *(_QWORD *)(v12 + v10 + 64) = a3;
  *(_BYTE *)(v12 + v10 + 76) = 1;
  *(_QWORD *)(v12 + v10 + 112) = a4;
  *(GUID *)(v12 + v10 + 80) = PARTITION_PATCH_GUID;
  PmNameFromGuid(&Entry->Gpt.PartitionId, v14, 144 * v11 + v10 + 120);
  a1->PartitionEntry[v12 / 0x90].Gpt.PartitionId = *a5;
  PmSortLayoutEx(a1);
}
