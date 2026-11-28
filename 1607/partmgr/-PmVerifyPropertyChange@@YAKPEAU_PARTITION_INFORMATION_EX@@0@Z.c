/*
 * XREFs of ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C000334C
 * Callers:
 *     ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002FD0 (-PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000AC5C (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmVerifyPropertyChange(struct _PARTITION_INFORMATION_EX *a1, struct _PARTITION_INFORMATION_EX *a2)
{
  unsigned int v2; // r8d
  PARTITION_STYLE PartitionStyle; // ecx
  bool v5; // zf
  DWORD64 Attributes; // rcx
  __int64 v8; // rcx

  v2 = 0;
  PartitionStyle = a1->PartitionStyle;
  if ( PartitionStyle != a2->PartitionStyle )
    v2 = 16;
  if ( PartitionStyle )
  {
    if ( PartitionStyle != PARTITION_STYLE_GPT )
      return v2;
    Attributes = a1->Gpt.Attributes;
    if ( ((Attributes ^ a2->Gpt.Attributes) & 0x400000000000000LL) != 0 )
    {
      v2 |= 0x80u;
    }
    else if ( Attributes != a2->Gpt.Attributes )
    {
      v2 |= 0x10u;
    }
    v8 = *(_QWORD *)&a1->Mbr.PartitionType - *(_QWORD *)&a2->Mbr.PartitionType;
    if ( !v8 )
      v8 = *(_QWORD *)a1->Gpt.PartitionType.Data4 - *(_QWORD *)a2->Gpt.PartitionType.Data4;
    v5 = v8 == 0;
  }
  else
  {
    v5 = a1->Mbr.PartitionType == a2->Mbr.PartitionType;
  }
  if ( !v5 )
    v2 |= 0x10u;
  return v2;
}
