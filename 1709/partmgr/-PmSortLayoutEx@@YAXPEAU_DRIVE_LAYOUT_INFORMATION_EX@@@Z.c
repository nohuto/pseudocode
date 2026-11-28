/*
 * XREFs of ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E1E4
 * Callers:
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000E06C (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000E138 (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 * Callees:
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C000E010 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 */

void __fastcall PmSortLayoutEx(struct _DRIVE_LAYOUT_INFORMATION_EX *a1)
{
  DWORD PartitionCount; // r11d
  unsigned int v3; // ebx
  PARTITION_INFORMATION_EX *PartitionEntry; // rbp
  unsigned int v5; // r11d
  __int64 QuadPart; // r13
  PARTITION_INFORMATION_EX *v7; // r15
  unsigned int v8; // r14d
  PARTITION_INFORMATION_EX *v9; // rsi
  PARTITION_INFORMATION_EX *v10; // r12
  bool v11; // zf
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-B8h]
  __int128 v14; // [rsp+30h] [rbp-A8h]
  __int128 v15; // [rsp+40h] [rbp-98h]
  GUID PartitionId; // [rsp+50h] [rbp-88h]
  __int128 v17; // [rsp+60h] [rbp-78h]
  __int128 v18; // [rsp+70h] [rbp-68h]
  __int128 v19; // [rsp+80h] [rbp-58h]
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int128 v21; // [rsp+A0h] [rbp-38h]
  int v22; // [rsp+E0h] [rbp+8h]

  PartitionCount = a1->PartitionCount;
  if ( !a1->PartitionStyle && PartitionCount >= 4 )
    PartitionCount = 4;
  if ( PartitionCount )
  {
    v3 = 1;
    PartitionEntry = a1->PartitionEntry;
    v22 = 1;
    do
    {
      QuadPart = 0x7FFFFFFFFFFFFFFFLL;
      if ( !PmIsEntryUnused(a1, v3 - 1, 0) )
        QuadPart = PartitionEntry->StartingOffset.QuadPart;
      v7 = 0LL;
      v8 = v3;
      if ( v3 < v5 )
      {
        v9 = &a1->PartitionEntry[v3];
        do
        {
          v10 = v9;
          v11 = PmIsEntryUnused(a1, v8, 0) == 0;
          v12 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v11 )
            v12 = v9->StartingOffset.QuadPart;
          ++v8;
          ++v9;
          if ( v12 >= QuadPart )
            v10 = v7;
          v7 = v10;
        }
        while ( v8 < v5 );
        v3 = v22;
        if ( v10 )
        {
          v13 = *(_OWORD *)&PartitionEntry->PartitionStyle;
          v14 = *(_OWORD *)&PartitionEntry->PartitionLength.LowPart;
          v15 = *(_OWORD *)&PartitionEntry->Mbr.PartitionType;
          PartitionId = PartitionEntry->Gpt.PartitionId;
          v17 = *(_OWORD *)&PartitionEntry->Gpt.Attributes;
          v18 = *(_OWORD *)&PartitionEntry->Gpt.Name[4];
          v19 = *(_OWORD *)&PartitionEntry->Gpt.Name[12];
          v20 = *(_OWORD *)&PartitionEntry->Gpt.Name[20];
          v21 = *(_OWORD *)&PartitionEntry->Gpt.Name[28];
          *(_OWORD *)&PartitionEntry->PartitionStyle = *(_OWORD *)&v10->PartitionStyle;
          *(_OWORD *)&PartitionEntry->PartitionLength.LowPart = *(_OWORD *)&v10->PartitionLength.LowPart;
          *(_OWORD *)&PartitionEntry->Mbr.PartitionType = *(_OWORD *)&v10->Mbr.PartitionType;
          PartitionEntry->Gpt.PartitionId = v10->Gpt.PartitionId;
          *(_OWORD *)&PartitionEntry->Gpt.Attributes = *(_OWORD *)&v10->Gpt.Attributes;
          *(_OWORD *)&PartitionEntry->Gpt.Name[4] = *(_OWORD *)&v10->Gpt.Name[4];
          *(_OWORD *)&PartitionEntry->Gpt.Name[12] = *(_OWORD *)&v10->Gpt.Name[12];
          *(_OWORD *)&PartitionEntry->Gpt.Name[20] = *(_OWORD *)&v10->Gpt.Name[20];
          *(_OWORD *)&PartitionEntry->Gpt.Name[28] = *(_OWORD *)&v10->Gpt.Name[28];
          *(_OWORD *)&v10->PartitionStyle = v13;
          *(_OWORD *)&v10->PartitionLength.LowPart = v14;
          *(_OWORD *)&v10->Mbr.PartitionType = v15;
          v10->Gpt.PartitionId = PartitionId;
          *(_OWORD *)&v10->Gpt.Attributes = v17;
          *(_OWORD *)&v10->Gpt.Name[4] = v18;
          *(_OWORD *)&v10->Gpt.Name[12] = v19;
          *(_OWORD *)&v10->Gpt.Name[20] = v20;
          *(_OWORD *)&v10->Gpt.Name[28] = v21;
          PartitionEntry->RewritePartition = 1;
          v10->RewritePartition = 1;
        }
      }
      ++v3;
      ++PartitionEntry;
      v22 = v3;
    }
    while ( v3 - 1 < v5 );
  }
}
