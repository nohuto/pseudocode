/*
 * XREFs of ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000E06C
 * Callers:
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 * Callees:
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000DFE4 (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E1E4 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmNameFromGuid @ 0x1C000E968 (PmNameFromGuid.c)
 */

void __fastcall PmPrepareDiscoveryPartition(
        struct _DRIVE_LAYOUT_INFORMATION_EX *a1,
        LARGE_INTEGER a2,
        LARGE_INTEGER a3,
        struct _GUID *a4,
        unsigned int a5)
{
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  __int64 v10; // rcx
  __int64 v11; // r10
  struct _PARTITION_INFORMATION_EX *v12; // rdi
  __int64 v13; // rbx
  GUID *p_PartitionId; // rcx
  LARGE_INTEGER PartitionLength; // rax
  __int64 v16; // rdx

  Entry = PmGetEntry(a1, a5);
  v11 = *(unsigned int *)(v10 + 4);
  v12 = Entry;
  v13 = v11;
  *(_DWORD *)(v10 + 4) = v11 + 1;
  *(_DWORD *)(v13 * 144 + v10 + 48) = 1;
  a1->PartitionEntry[v13].StartingOffset.QuadPart = Entry->StartingOffset.QuadPart;
  p_PartitionId = &Entry->Gpt.PartitionId;
  PartitionLength = Entry->PartitionLength;
  a1->PartitionEntry[v13].PartitionNumber = 0;
  a1->PartitionEntry[v13].PartitionLength = PartitionLength;
  a1->PartitionEntry[v13].RewritePartition = 1;
  a1->PartitionEntry[v13].Gpt.Attributes = 0LL;
  a1->PartitionEntry[v13].Gpt.PartitionType = PARTITION_PATCH_GUID;
  PmNameFromGuid(p_PartitionId, v16, &a1->PartitionEntry[0].Gpt.Name[72 * v11]);
  a1->PartitionEntry[v13].Gpt.PartitionId = *a4;
  v12->StartingOffset = a2;
  v12->PartitionLength = a3;
  v12->RewritePartition = 1;
  PmSortLayoutEx(a1);
}
