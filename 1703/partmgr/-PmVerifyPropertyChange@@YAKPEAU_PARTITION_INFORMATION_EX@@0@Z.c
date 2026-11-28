/*
 * XREFs of ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C000D0D8
 * Callers:
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000CE54 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmVerifyPropertyChange(struct _PARTITION_INFORMATION_EX *a1, struct _PARTITION_INFORMATION_EX *a2)
{
  int v3; // r9d
  unsigned int v4; // r8d
  DWORD64 Attributes; // rcx
  __int64 v6; // rcx
  bool v7; // zf

  v3 = a2->PartitionStyle != a1->PartitionStyle ? 0x10 : 0;
  v4 = v3;
  if ( a1->PartitionStyle )
  {
    if ( a1->PartitionStyle != PARTITION_STYLE_GPT )
      return v4;
    Attributes = a1->Gpt.Attributes;
    v4 = v3;
    if ( ((Attributes ^ a2->Gpt.Attributes) & 0x400000000000000LL) != 0 )
    {
      v4 = v3 | 0x80;
    }
    else if ( Attributes != a2->Gpt.Attributes )
    {
      v4 = v3 | 0x10;
    }
    v6 = *(_QWORD *)&a1->Mbr.PartitionType - *(_QWORD *)&a2->Mbr.PartitionType;
    if ( !v6 )
      v6 = *(_QWORD *)a1->Gpt.PartitionType.Data4 - *(_QWORD *)a2->Gpt.PartitionType.Data4;
    v7 = v6 == 0;
  }
  else
  {
    v7 = a1->Mbr.PartitionType == a2->Mbr.PartitionType;
  }
  if ( !v7 )
    v4 |= 0x10u;
  return v4;
}
