/*
 * XREFs of ?GetNumberOfPartitions@PM_DRIVE@@QEAAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001ED80
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PM_DRIVE::GetNumberOfPartitions(PM_DRIVE *this, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  unsigned int v2; // r8d
  DWORD PartitionCount; // eax
  _PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *p_Mbr; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  DWORD v11; // eax
  _PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *v12; // rdx
  __int64 v13; // rcx

  v2 = 0;
  if ( a2->PartitionStyle )
  {
    if ( a2->PartitionStyle == 1 )
    {
      PartitionCount = a2->PartitionCount;
      if ( PartitionCount )
      {
        p_Mbr = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)&a2->PartitionEntry[0].Mbr;
        v5 = PartitionCount;
        do
        {
          v6 = *(_QWORD *)&p_Mbr->Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&p_Mbr->Mbr.PartitionType == *(_QWORD *)&GUID_NULL.Data1 )
            v6 = *(_QWORD *)p_Mbr->Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v6 )
          {
            v7 = *(_QWORD *)&p_Mbr->Mbr.PartitionType - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
            if ( *(_QWORD *)&p_Mbr->Mbr.PartitionType == *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1 )
              v7 = *(_QWORD *)p_Mbr->Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
            if ( v7 )
            {
              v8 = *(_QWORD *)&p_Mbr->Mbr.PartitionType - *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1;
              if ( *(_QWORD *)&p_Mbr->Mbr.PartitionType == *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1 )
                v8 = *(_QWORD *)p_Mbr->Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_LDM_METADATA_GUID.Data4;
              if ( v8 )
              {
                v9 = *(_QWORD *)&p_Mbr->Mbr.PartitionType - *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1;
                if ( *(_QWORD *)&p_Mbr->Mbr.PartitionType == *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1 )
                  v9 = *(_QWORD *)p_Mbr->Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_CLUSTER_GUID.Data4;
                if ( v9 )
                {
                  v10 = *(_QWORD *)&p_Mbr->Mbr.PartitionType - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
                  if ( *(_QWORD *)&p_Mbr->Mbr.PartitionType == *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1 )
                    v10 = *(_QWORD *)p_Mbr->Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
                  if ( v10 )
                    ++v2;
                }
              }
            }
          }
          p_Mbr = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)((char *)p_Mbr + 144);
          --v5;
        }
        while ( v5 );
      }
    }
  }
  else
  {
    v11 = a2->PartitionCount;
    if ( v11 )
    {
      v12 = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)&a2->PartitionEntry[0].Mbr;
      v13 = v11;
      do
      {
        if ( v12->Mbr.PartitionType )
          ++v2;
        v12 = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)((char *)v12 + 144);
        --v13;
      }
      while ( v13 );
    }
  }
  return v2;
}
