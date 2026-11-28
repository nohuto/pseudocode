/*
 * XREFs of ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0002FE0
 * Callers:
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002BF0 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E430 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmVerifyPropertyChange(struct _PARTITION_INFORMATION_EX *a1, struct _PARTITION_INFORMATION_EX *a2)
{
  unsigned int v3; // r8d
  DWORD64 Attributes; // rcx
  __int64 v6; // rcx

  v3 = a2->PartitionStyle != a1->PartitionStyle ? 0x10 : 0;
  if ( a1->PartitionStyle )
  {
    if ( a1->PartitionStyle == PARTITION_STYLE_GPT )
    {
      Attributes = a1->Gpt.Attributes;
      if ( ((Attributes ^ a2->Gpt.Attributes) & 0x400000000000000LL) != 0 )
      {
        v3 |= 0x80u;
      }
      else if ( Attributes != a2->Gpt.Attributes )
      {
        v3 = 16;
      }
      v6 = *(_QWORD *)&a1->Mbr.PartitionType - *(_QWORD *)&a2->Mbr.PartitionType;
      if ( !v6 )
        v6 = *(_QWORD *)a1->Gpt.PartitionType.Data4 - *(_QWORD *)a2->Gpt.PartitionType.Data4;
      if ( v6 )
        v3 |= 0x10u;
    }
  }
  else if ( a1->Mbr.PartitionType != a2->Mbr.PartitionType )
  {
    return 16;
  }
  return v3;
}
