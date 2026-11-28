/*
 * XREFs of ?FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0023AE0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C0023BC0 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PM_DRIVE::FindProtectivePartition(struct _DRIVE_LAYOUT_INFORMATION_EX *a1)
{
  DWORD PartitionCount; // r8d
  __int64 i; // rdx
  __int64 v3; // rax
  DWORD v4; // eax
  _PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *p_Mbr; // rcx

  if ( a1->PartitionStyle )
  {
    if ( a1->PartitionStyle == 1 )
    {
      PartitionCount = a1->PartitionCount;
      for ( i = 0LL; (unsigned int)i < PartitionCount; i = (unsigned int)(i + 1) )
      {
        v3 = *(_QWORD *)&a1->PartitionEntry[i].Mbr.PartitionType - *(_QWORD *)&PARTITION_SPACES_GUID.Data1;
        if ( !v3 )
          v3 = *(_QWORD *)a1->PartitionEntry[i].Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_SPACES_GUID.Data4;
        if ( !v3 )
          return (unsigned int)i;
      }
    }
LABEL_13:
    LODWORD(i) = -1;
    return (unsigned int)i;
  }
  v4 = a1->PartitionCount;
  LODWORD(i) = 0;
  if ( !v4 )
    goto LABEL_13;
  p_Mbr = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)&a1->PartitionEntry[0].Mbr;
  while ( p_Mbr->Mbr.PartitionType != 0xE7 )
  {
    LODWORD(i) = i + 1;
    p_Mbr = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)((char *)p_Mbr + 144);
    if ( (unsigned int)i >= v4 )
      goto LABEL_13;
  }
  return (unsigned int)i;
}
