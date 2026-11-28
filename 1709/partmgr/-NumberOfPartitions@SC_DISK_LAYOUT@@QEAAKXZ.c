/*
 * XREFs of ?NumberOfPartitions@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C00093E4
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SC_DISK_LAYOUT::NumberOfPartitions(SC_DISK_LAYOUT *this)
{
  unsigned int v1; // r9d
  unsigned int v3; // eax
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _BYTE *v11; // r8
  __int64 v12; // r10
  unsigned int v13; // ecx
  bool v14; // zf

  v1 = 0;
  if ( *(_DWORD *)this )
  {
    if ( *(_DWORD *)this == 1 )
    {
      v3 = *((_DWORD *)this + 1);
      if ( v3 )
      {
        v4 = (_QWORD *)((char *)this + 80);
        v5 = v3;
        do
        {
          v6 = *v4 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *v4 == *(_QWORD *)&GUID_NULL.Data1 )
            v6 = v4[1] - *(_QWORD *)GUID_NULL.Data4;
          if ( v6 )
          {
            v7 = *v4 - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
            if ( *v4 == *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1 )
              v7 = v4[1] - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
            if ( v7 )
            {
              v8 = *v4 - *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1;
              if ( *v4 == *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1 )
                v8 = v4[1] - *(_QWORD *)PARTITION_LDM_METADATA_GUID.Data4;
              if ( v8 )
              {
                v9 = *v4 - *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1;
                if ( *v4 == *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1 )
                  v9 = v4[1] - *(_QWORD *)PARTITION_CLUSTER_GUID.Data4;
                if ( v9 )
                {
                  v10 = *v4 - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
                  if ( *v4 == *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1 )
                    v10 = v4[1] - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
                  if ( v10 )
                    ++v1;
                }
              }
            }
          }
          v4 += 18;
          --v5;
        }
        while ( v5 );
      }
    }
  }
  else if ( *((_DWORD *)this + 1) )
  {
    v11 = (char *)this + 80;
    v12 = *((unsigned int *)this + 1);
    do
    {
      v13 = v1 + 1;
      v14 = *v11 == 0;
      v11 += 144;
      if ( v14 )
        v13 = v1;
      v1 = v13;
      --v12;
    }
    while ( v12 );
  }
  return v1;
}
